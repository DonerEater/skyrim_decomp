// Source exposure: mixed (CrashLogger PDB names of the included merged header; the pinned image listing).
// Code origin: adapted from 0x7e3590 (skyrim_shared/tempeffects/IExplosionFactory_7e3590.cpp), which fills the same table; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7e3550 GetExplosionFactory_7e3550
// CI hash: 0x7e3550 ?GetExplosionFactory_7e3550@@YAPEAVIExplosionFactory@@E@Z
// Adapted bodies: the table set-up of RegisterFactory, from 0x7e3590 (skyrim_shared/tempeffects/IExplosionFactory_7e3590.cpp)
#include "FreeFunction_7e3550.h"

// The factory registered for an explosion type; clears the table on first use.
IExplosionFactory* GetExplosionFactory_7e3550(unsigned char a_type)
{
    if (!g_explosionFactoriesInitialized)
    {
        memset(g_explosionFactories, 0, sizeof(g_explosionFactories));
        g_explosionFactoriesInitialized = true;
    }
    if (a_type < 2) {
        return g_explosionFactories[a_type];
    }
    return nullptr;
}
