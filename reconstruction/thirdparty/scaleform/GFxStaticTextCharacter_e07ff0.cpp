// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe07ff0 GFxStaticTextCharacter_e07ff0::~GFxStaticTextCharacter_e07ff0
// 0xe081c0 GFxStaticTextCharacter_e07ff0::`scalar deleting destructor'
// CI hash: 0xe081c0 ??_GGFxStaticTextCharacter_e07ff0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "GFxStaticTextCharacter_e07ff0.h"

// Frees the owned text data; the members and the base are torn down after it.
GFxStaticTextCharacter_e07ff0::~GFxStaticTextCharacter_e07ff0()
{
    // Not every character has this object.
    if (unk1e0) {
        delete unk1e0;
    }
}
