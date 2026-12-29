// Exercise the actual packaged ASI, not a copy of the plugin's version check.
#include <windows.h>
#include <vise.h>
#include <cstddef>
#include <cstdio>
#include "../src/menu_vise_pause.hpp"

// The release is built with the newest VISE SDK but must still load on the Windows x64 VISE 0.4.0
// runner, whose host table (ABI 1.1) is the first 88 bytes of today's.
constexpr uint32_t kAbi11Size = 88;
static_assert(VISE_ABI_MAJOR == 1 && offsetof(vise_host_api_v1, is_menu_open) == kAbi11Size,
              "Check the VISE 0.4.0 host table before changing the release SDK");

int wmain(int argc, wchar_t** argv)
{
    if (argc != 2) return 2;
    const auto module = LoadLibraryW(argv[1]);
    if (!module) {
        std::fprintf(stderr, "Cannot load the radio plugin (Windows error %lu)\n", GetLastError());
        return 1;
    }
    const auto init = reinterpret_cast<vise_plugin_entry_fn>(GetProcAddress(module, "vise_plugin_init"));
    if (!init) {
        std::fprintf(stderr, "Missing vise_plugin_init\n");
        return 1;
    }

    // The entry point validates the host before fill_info. A null info pointer
    // stops there, before any game calls, file creation or background threads.
    vise_host_api_v1 host{};
    host.size = kAbi11Size;   // a VISE 0.4.0 host: only the ABI 1.1 table
    host.abi_major = 1;
    host.abi_minor = 0;
    if (init(&host, nullptr) != VISE_ERR_ABI_MISMATCH) {
        std::fprintf(stderr, "Expected the incompatible ABI 1.0 control to be rejected\n");
        return 1;
    }
    host.abi_minor = 1;
    fm::pause_row::api15::PausePage optional;
    if (optional.supported(&host)) return 1;
    const auto status = init(&host, nullptr);
    if (status != VISE_ERR_INVALID_ARG) {
        std::fprintf(stderr, "VISE 0.4.0 host ABI 1.1: expected info validation, got status %d%s\n",
                     int(status), status == VISE_ERR_ABI_MISMATCH ? " (abi_mismatch)" : "");
        return 1;
    }
    std::puts("PASS: radio plugin accepts VISE 0.4.0 host ABI 1.1 and rejects ABI 1.0");

    // VISE 1.1.0 provides ABI 1.10. Exercise the full host table as well as
    // the minimum above. Still stop at info validation, before any game calls.
    host.size = sizeof(host);
    host.abi_minor = 10;
    if (init(&host, nullptr) != VISE_ERR_INVALID_ARG) {
        std::fprintf(stderr, "VISE 1.1.0 host ABI 1.10: expected info validation\n");
        return 1;
    }
    std::puts("PASS: radio plugin accepts the VISE 1.1.0 host table (ABI 1.10)");

    // VISE 1.2.0 provides ABI 1.11 (one more, optional drawing function).
    host.abi_minor = 11;
    if (init(&host, nullptr) != VISE_ERR_INVALID_ARG) {
        std::fprintf(stderr, "VISE 1.2.0 host ABI 1.11: expected info validation\n");
        return 1;
    }
    std::puts("PASS: radio plugin accepts the VISE 1.2.0 host table (ABI 1.11)");
    return 0;
}
