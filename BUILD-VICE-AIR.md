# Build the Vice Air fork

This test branch already includes the Vice Air changes and Custom Radio 2.1.0. The archived R5.4 patch targets version 2.0.0. Leave that patch out when building this checkout.

Use Windows x64 with Visual Studio 2022, the C++ desktop tools, Windows SDK, CMake 3.24 or later, Rust for x86_64-pc-windows-msvc and the VISE SDK. Set VISE_SDK to the folder containing lib/cmake/VISE. In PowerShell, from the repository root, run

~~~powershell
cmake -S . -B build -G "Visual Studio 17 2022" -A x64 "-DCMAKE_PREFIX_PATH=$env:VISE_SDK"
cmake --build build --config Release --target vice_checks --parallel 3
ctest --test-dir build -C Release --output-on-failure
~~~

For a VISE source checkout, replace the SDK argument above with "-DVISE_ROOT=$env:VISE_ROOT". Use [the headers from the v1.2.0 release](https://github.com/letilav0/VISE/tree/bfa75e3b29f73e7f7b43ed05271ce52b6970d03d).

The output is build/modules/Release/gta6-custom-radio.asi. Keep the tests separate from your game. Only one radio plug-in should load at a time. The base repository’s installer, version file and packaging workflows describe Custom Radio. For a ready-to-use Vice Air setup use the [official Vice Air download](https://github.com/jon2281/Vice-Air-Radio/releases/tag/r5.4).

[Release build notes](src/R5.4-BUILD.txt) · [Credits and licenses](CREDITS.md)
