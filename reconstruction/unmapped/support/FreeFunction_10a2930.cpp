// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10a2930 Function10a2930
// CI hash: 0x10a2930 ?Function10a2930@@YA_NAEBUPair10a2930@@0@Z
#include "FreeFunction_10a2930.h"

// Orders two pairs by the sum of one value of their two parts.
bool Function10a2930(const Pair10a2930& a_left, const Pair10a2930& a_right)
{
    const float left = a_left.unk18->unk70 + a_left.unk10->unk70;
    const float right = a_right.unk18->unk70 + a_right.unk10->unk70;
    return left < right;
}
