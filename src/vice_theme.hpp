#pragma once
#include <windows.h>
#include <string>

namespace vicephone {
// Private to the phone. Never let a theme change rewrite the radio settings.
struct Theme {
    bool loaded=false, sunset=false;
    std::wstring path;
    void load(const std::wstring& folder){
        if(loaded || folder.empty())return;
        path=folder+L"\\vice-air-phone.ini";
        wchar_t name[32]{};
        GetPrivateProfileStringW(L"phone",L"theme",L"White",name,32,path.c_str());
        sunset=(_wcsicmp(name,L"Sunset")==0);
        loaded=true;
    }
    bool toggle(){
        sunset=!sunset;
        return loaded && WritePrivateProfileStringW(L"phone",L"theme",
            sunset?L"Sunset":L"White",path.c_str())!=FALSE;
    }
};
} // namespace vicephone
