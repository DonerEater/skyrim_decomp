// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xe742f0 GFxFontMap::~GFxFontMap
#include "GFxFontMap_e742f0.h"

// The names go with the map.
GFxFontMap::~GFxFontMap()
{
    delete names;
}
