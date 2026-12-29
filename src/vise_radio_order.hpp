#pragma once
#include <windows.h>
#include <bcrypt.h>
#include <array>
#include <memory>
#include <new>
#pragma comment(lib, "bcrypt.lib")

namespace fm::pause_row {
// The tested VISE releases pass a top-level selection returning zero on
// to the game's Settings action. Some older builds also report ABI 1.10
// but swallow that press. Only opt in for an exact release and ABI pair.
// Read the installed core once at startup, never on the audio thread.
inline bool matches_ordered_host(const wchar_t* path, unsigned abi_minor) noexcept {
    constexpr std::array<UCHAR,32> release110{
        0xf4,0xa7,0xce,0xf1,0x2f,0xe1,0xa8,0x0e,0x9c,0xb8,0x91,0xea,0x06,0x06,0x01,0xc2,
        0xd2,0xc4,0xe4,0x10,0x7c,0x10,0x55,0x7b,0x32,0x22,0xb7,0xdc,0x42,0xfc,0xf3,0xbc};
    constexpr std::array<UCHAR,32> release120{
        0xbb,0xb8,0xb3,0x06,0xed,0x88,0x6c,0xd3,0x09,0x22,0xf2,0xfb,0xd8,0x3b,0xc2,0x85,
        0xbd,0xf7,0x99,0x7b,0x7f,0x33,0xa9,0x5a,0x94,0x73,0x45,0xb5,0x41,0xe2,0xb1,0x8e};
    if (abi_minor!=10 && abi_minor!=11) return false;
    const auto& expected=abi_minor==11 ? release120 : release110;
    const DWORD length=abi_minor==11 ? 4414464u : 4295168u;
    HANDLE file=CreateFileW(path,GENERIC_READ,FILE_SHARE_READ|FILE_SHARE_DELETE,nullptr,
                            OPEN_EXISTING,FILE_FLAG_SEQUENTIAL_SCAN,nullptr);
    if(file==INVALID_HANDLE_VALUE)return false;
    LARGE_INTEGER size{};
    const bool exact=GetFileSizeEx(file,&size) && size.QuadPart==length;
    std::unique_ptr<UCHAR[]> data(exact ? new(std::nothrow) UCHAR[length] : nullptr);
    DWORD count=0;
    const bool loaded=data && ReadFile(file,data.get(),length,&count,nullptr) && count==length;
    CloseHandle(file);
    if(!loaded)return false;
    BCRYPT_ALG_HANDLE sha{};
    if(BCryptOpenAlgorithmProvider(&sha,BCRYPT_SHA256_ALGORITHM,nullptr,0)<0)return false;
    std::array<UCHAR,32> digest{};
    const auto status=BCryptHash(sha,nullptr,0,data.get(),length,digest.data(),32);
    BCryptCloseAlgorithmProvider(sha,0);
    return status>=0 && digest==expected;
}
inline bool ordered_host(unsigned abi_minor) noexcept {
    HMODULE module=GetModuleHandleW(L"vise_core.dll");
    if(!module)return false;
    wchar_t path[1024]{};
    const auto count=GetModuleFileNameW(module,path,1024);
    return count && count<1024 && matches_ordered_host(path,abi_minor);
}
}
