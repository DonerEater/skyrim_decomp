// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab30b0 ModuleLogger_ab30b0::ReportModule
// Adapted bodies: none
#include "ModuleLogger_ab30b0.h"

// Queries the current executable path, formats it, and invokes the callback.
void ModuleLogger_ab30b0::ReportModule(ErrorCallback_ab30b0 a_callback, void* a_userData)
{
    char narrowPath[0x400];
    char formatted[0x400];
    wchar_t widePath[0x400];

    if (GetModuleFileNameW_ab30b0(nullptr, widePath, 0x400) != 0) {
        std::size_t converted;
        const std::size_t length = wcslen(widePath);
        WcstombsS_ab30b0(&converted, narrowPath, 0x400, widePath, length);
        FormatMessage_ab30b0(formatted, 0x400, gFormat_ab30b0, narrowPath);
        a_callback(formatted, a_userData);
    }
}
