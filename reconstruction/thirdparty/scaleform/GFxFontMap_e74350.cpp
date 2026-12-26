// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0xe74350 GFxFontMap::dtor
// CI hash: 0xe74350 ??_GGFxFontMap@@UEAAPEAXI@Z
#include "GFxFontMap_e74350.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
GFxFontMap::GFxFontMap()
{
}

// Release the font table before the shared state base goes away.
GFxFontMap::~GFxFontMap()
{
    delete data;
}
