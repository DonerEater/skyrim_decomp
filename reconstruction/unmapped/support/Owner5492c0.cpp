// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5492c0 Owner5492c0::Function5492c0
// CI hash: 0x5492c0 ?Function5492c0@Owner5492c0@@QEAA_NXZ
#include "Owner5492c0.h"

// Clears the flag once its count is zero and tells whether it did.
bool Owner5492c0::Function5492c0()
{
    if (Flag(kFlag) && unk6C == 0) {
        ClearFlag(kFlag);
        return true;
    }
    return false;
}
