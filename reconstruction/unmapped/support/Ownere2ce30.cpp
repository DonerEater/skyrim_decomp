// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xe2ce30 Ownere2ce30::Functione2ce30
// CI hash: 0xe2ce30 ?Functione2ce30@Ownere2ce30@@QEAAXAEBULimitse2ce30@@@Z
#include "Ownere2ce30.h"

// Takes the limits over, brings the first one into its range and gives the second one a default when it is below one.
// NOTE: original looks at the second limit in the argument, not in the copy.
void Ownere2ce30::Functione2ce30(const Limitse2ce30& a_limits)
{
    unk18 = a_limits;
    const std::int32_t half = unk18.unk0C / 2;
    if (unk18.unk00 < 4) {
        unk18.unk00 = 4;
    }
    else if (unk18.unk00 > half) {
        unk18.unk00 = half;
    }
    if (a_limits.unk04 < 1) {
        unk18.unk04 = 4;
    }
}
