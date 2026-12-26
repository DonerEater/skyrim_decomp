// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12c1a0 Owner12c1a0::Function12c1a0
// CI hash: 0x12c1a0 ?Function12c1a0@Owner12c1a0@@QEAAXAEBV1@@Z
#include "Owner12c1a0.h"

// Copies the two values.
void Owner12c1a0::Function12c1a0(const Owner12c1a0& a_other)
{
    Set(a_other.unk00, a_other.unk04);
}
