// Source exposure: mixed (CrashLogger PDB names of the included merged header; the pinned image listing).
// Code origin: adapted from 0x7e3590 (skyrim_shared/tempeffects/IExplosionFactory_7e3590.cpp), which fills the same table; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetExplosionFactory_7e3550, a_type: GUESS(low)
// IExplosionFactory, g_explosionFactories, g_explosionFactoriesInitialized: from IExplosionFactory_7e3590.h, labelled there; that merged class has no getter
#pragma once

#include <string.h>

#include "IExplosionFactory_7e3590.h"

// Returns null for a type outside the table.
IExplosionFactory* GetExplosionFactory_7e3550(unsigned char a_type);  // compared: 0x7e3550
