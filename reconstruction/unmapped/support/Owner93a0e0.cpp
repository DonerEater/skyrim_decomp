// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x93a0e0 Owner93a0e0::Function93a0e0
// CI hash: 0x93a0e0 ?Function93a0e0@Owner93a0e0@@QEBAXAEBUPoint93a0e0@@AEAU2@@Z
#include "Owner93a0e0.h"

// Turns a place given as parts of its box into numbers; the second part counts from the other side.
void Owner93a0e0::Function93a0e0(const Point93a0e0& a_part, Point93a0e0& a_result) const
{
    a_result.unk04 = (1.0F - a_part.unk04) * (unk7C - unk74) + unk74;
    a_result.unk00 = a_part.unk00 * (unk78 - unk70) + unk70;
}
