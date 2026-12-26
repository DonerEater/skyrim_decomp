// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15f9d10 Owner15f9d10::Function15f9d10
// CI hash: 0x15f9d10 ?Function15f9d10@Owner15f9d10@@QEAAXXZ
#include "Owner15f9d10.h"

// Passes the call on, unless one of two flags is set.
void Owner15f9d10::Function15f9d10()
{
    if (unk00 && (unk08 & kBlocked15f9d10) == 0) {
        unk00->Unk_02();
    }
}
