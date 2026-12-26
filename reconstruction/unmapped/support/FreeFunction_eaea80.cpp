// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xeaea80 Functioneaea80
// Adapted bodies: none
#include "FreeFunction_eaea80.h"

// Initializes the global options and subsystem under memory context 0x3D, then runs registered startup callbacks.
void Functioneaea80(InitOptions_eaea80* a_options)
{
    MemContextGuard_eaea80 guard(0x3Du);

    if (a_options == nullptr && g_options_eaea80 == nullptr) {
        a_options = new InitOptions_eaea80();
        g_ownedOptions_eaea80 = true;
    } else {
        if (g_options_eaea80 != nullptr) {
            a_options = g_options_eaea80;
        }
        g_ownedOptions_eaea80 = false;
    }

    g_options_eaea80 = a_options;
    InitSystem_eaea80(a_options);

    if (g_initCallback_eaea80 != nullptr) {
        g_initCallback_eaea80();
    }

    for (std::uint32_t i = 0; i < g_hookCount_eaea80; ++i) {
        g_hooks_eaea80[i]();
    }

    g_initialized_eaea80 = true;
}
