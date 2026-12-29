#include "ResumeSpeaker.hpp"
#include "IgnitionLevel.hpp"
#include "spotify_route.hpp"
#include "spotify_capture.hpp"
#include "game_audio.cpp"
#include <cassert>
#include <cstdio>

int main(){
    using namespace fm;
    using namespace fm::resume;
    for(unsigned bits=0;bits<256;bits++){
        bool game=bits&1,app=bits&2,bridge=bits&4,portable=bits&8,follow=bits&16;
        bool seated=bits&32,selected=bits&64,car=bits&128;
        const auto c=classify(game,app,bridge,portable,follow,seated,selected,car,car);
        assert((c!=Car::none)==(game && app && bridge && !portable && !follow && (seated?selected:car)));
        assert(!protectedRoute(c,1,true,true,true) && !protectedRoute(c,0,false,true,true));
        assert(!protectedRoute(c,0,true,false,true) && !protectedRoute(c,0,true,true,false));
        assert(!mayPrime(false,c,false));
    }
    auto outside=classify(true,true,true,false,false,false,false,true,true);
    auto car=protectedRoute(outside,0,true,true,true);
    assert(outside==Car::outside && car);
    assert(classify(true,true,true,false,false,false,false,true,false)==Car::none);
    assert(classify(true,true,true,false,false,true,true,false,true)==Car::transition);
    SpotifyCabinStart old, resumed;
    assert(!old.update(100,true,false,true)); // original post-menu failure on foot
    assert(resumed.update(100,true,mayPrime(false,outside,car),true));
    assert(resumed.update(400,true,mayPrime(true,Car::transition,true),true));
    assert(resumed.update(2599,true,true,true));
    assert(!resumed.update(2600,true,true,true) && !resumed.update(2601,true,true,true));
    assert(holdDirect(car,true,false) && !holdDirect(false,true,true));
    assert(holdDirect(car,false,true) && !holdDirect(car,false,false));
    assert(retain_native_volume(true,false,false,true) && !retain_native_volume(true,false,false,false));
    std::puts("PASS reproduced old on-foot resume failure, guarded restart and timeout, 256 route combinations");

    // Drive the actual feed on the interrupted path. The old flush and all
    // pre-pause PCM must remain unreadable. Only new capture may be claimed.
    g_on=true;
    unsigned depth=0;
    std::vector<int16_t> pcm(48000*2,1000);
    game_feed_flush();game_feed_set_live(true);
    game_feed_push(pcm.data(),22000,kRate,1.f);
    assert(game_feed_start_cabin(&depth));
    game_feed_end_parked(false); game_feed_flush();game_feed_set_live(false);
    assert(!game_feed_start_cabin(&depth));
    resumed={};
    assert(resumed.update(5000,true,mayPrime(false,outside,car),true));
    game_feed_flush();game_feed_set_live(true);
    std::fill(pcm.begin(),pcm.end(),-1000);
    game_feed_push(pcm.data(),17279,kRate,1.f);
    assert(!game_feed_start_cabin(&depth));
    game_feed_push(pcm.data(),1,kRate,1.f);
    assert(game_feed_start_cabin(&depth) && depth==360);
    resumed.finish();
    assert(!game_feed_start_cabin(nullptr));
    int16_t in[960]={};
    assert(game_feed_read_parked(in,480)==480 && in[958]<0);
    SpotifyHandoff transfer;
    assert(transfer.update(5400,true,true,true,5380,false)==SpotifyHandoff::keep);
    assert(transfer.update(5500,false,true,true,5480,true)==SpotifyHandoff::keep);
    assert(transfer.update(5589,false,true,true,5560,true)==SpotifyHandoff::keep);
    assert(transfer.update(5590,false,true,true,5580,true)==SpotifyHandoff::resume);
    game_feed_end_parked(true);
    assert(!game_feed_read_parked(in,480));
    assert(transfer.update(5600,false,true,false,5590,true)==SpotifyHandoff::idle);
    std::puts("PASS pause, cold restart at 360ms with new PCM only, fresh reader and single powered handback");

    // Exercise the live feed's real read/return cursor. The reader must be
    // silent from the first block, including the handoff's 90ms grace time.
    game_feed_flush();game_feed_set_live(true);
    game_feed_push(pcm.data(),42000,kRate,1.f);
    auto cursor=game_feed_reader_start(kRate);
    assert(game_feed_start_cabin(&depth));
    IgnitionLevel start;
    start.begin(protectedRoute(Car::transition,0,true,true,true),1000);
    SpotifyHandoff actual;
    assert(actual.update(4900,false,true,true,4890,true)==SpotifyHandoff::keep);
    assert(actual.update(4989,false,true,true,4970,true)==SpotifyHandoff::keep);
    assert(start.speaker(.5f,4989)==0.f);
    assert(game_feed_read_parked(in,480)==480 && in[0]<0);
    assert(game_feed_peek(&cursor,in,480)==0);
    assert(actual.update(4990,false,true,true,4970,true)==SpotifyHandoff::resume);
    game_feed_set_spotify_gain(0.f);
    game_feed_end_parked(true);
    start.handoff(5150);
    for(unsigned ms=0;ms<=360;ms+=10){
        float speech=ms>=140 && ms<200?.25f:1.f;
        float expected=start.powered(speech,5150+ms);
        game_feed_set_spotify_gain(expected);
        assert(game_feed_peek(&cursor,in,480)==480);
        if(!ms)for(auto value:in)assert(value==0);
        assert(std::abs(in[958]+1000.f*expected)<1.5f);
    }
    std::puts("PASS live feed silent first decoder block, continuous cursor, speech duck and full gain at 350ms");
}
