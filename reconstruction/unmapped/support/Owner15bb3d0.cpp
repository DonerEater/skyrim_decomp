// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15bb3d0 Owner15bb3d0::Function15bb3d0
// CI hash: 0x15bb3d0 ?Function15bb3d0@Owner15bb3d0@@QEAA_NXZ
#include "Owner15bb3d0.h"

// Tells whether its mark was set and clears it.
bool Owner15bb3d0::Function15bb3d0()
{
    const bool old = unk10;
    unk10 = false;
    return old;
}
