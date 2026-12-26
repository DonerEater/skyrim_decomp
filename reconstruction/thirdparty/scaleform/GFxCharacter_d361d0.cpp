// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd361d0 GFxCharacter_d361d0::TakeInfo
// Adapted bodies: none.
#include "GFxCharacter_d361d0.h"

// Moves the other character's data here and points the data back at this character.
void GFxCharacter_d361d0::TakeInfo(GFxCharacter_d361d0* a_other)
{
    info = a_other->info;
    a_other->info = nullptr;
    if (info) {
        info->owner = this;
    }
}
