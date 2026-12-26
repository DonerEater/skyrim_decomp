// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x65dde0 InitFileCache_65dde0
// Adapted bodies: none
#include "FreeFunction_65dde0.h"

// Switches the caches on or off as the setting says, then starts both.
void InitFileCache_65dde0()
{
    if (!g_useFileCache) {
        Function66f660();
    }
    Function63be60(g_useFileCache);
    g_firstCache->Function63bef0();
    g_secondCache->Function63bef0();
}
