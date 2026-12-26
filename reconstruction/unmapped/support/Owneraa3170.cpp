// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xaa3170 Owneraa3170::Functionaa3170
// CI hash: 0xaa3170 ?Functionaa3170@Owneraa3170@@QEAAHXZ
#include "Owneraa3170.h"

// Tells whether the first count of its part is zero and the second at most one.
std::int32_t Owneraa3170::Functionaa3170()
{
    if (unk08->unk08 != 0 || unk08->unk18 > 1) {
        return 0;
    }
    return 1;
}
