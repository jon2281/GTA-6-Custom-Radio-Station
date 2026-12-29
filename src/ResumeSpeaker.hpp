#pragma once
#include <atomic>
#include <cstdint>

namespace fm::resume {
// The main radio owns feed 0. An unpowered car is different from a
// portable player, an untuned station, and a powered world radio.
enum class Car : std::uint8_t { none, transition, outside };
inline std::atomic<Car> context{Car::none};
inline Car classify(bool game, bool virtualSource, bool forcedBridge, bool portable,
                    bool follow, bool inside, bool selected, bool outside, bool remembered) {
    if(!game || !virtualSource || !forcedBridge || portable || follow)return Car::none;
    if(inside)return selected?Car::transition:Car::none;
    return outside && remembered?Car::outside:Car::none;
}
inline bool protectedRoute(Car car,int feed,bool web,bool usingGame,bool bridge) {
    return feed==0 && car!=Car::none && web && usingGame && bridge;
}
inline bool mayPrime(bool seated,Car car,bool protectedCar) {
    return seated || (car==Car::outside && protectedCar);
}
inline bool holdDirect(bool protectedCar,bool play,bool held) {
    return protectedCar && (play || held);
}
}
