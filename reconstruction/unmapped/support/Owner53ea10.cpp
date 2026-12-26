// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x53ea10 Owner53ea10::Function53ea10
// CI hash: 0x53ea10 ?Function53ea10@Owner53ea10@@QEBAGXZ
#include "Owner53ea10.h"

// Turns a place in a square of five by five around the centre into one number.
std::uint16_t Owner53ea10::Function53ea10() const
{
    if (unk00 >= -kRadius && unk00 <= kRadius && unk04 >= -kRadius && unk04 <= kRadius) {
        return static_cast<std::uint16_t>((unk04 + kRadius) * kSide + unk00 + kRadius);
    }
    return kOutside;
}
