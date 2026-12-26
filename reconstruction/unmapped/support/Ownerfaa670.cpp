// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfaa670 Ownerfaa670::Functionfaa670
// CI hash: 0xfaa670 ?Functionfaa670@Ownerfaa670@@QEAAXXZ
#include "Ownerfaa670.h"

// guess: takes the first value of the first and of the last key; the size of a key varies.
void Ownerfaa670::Functionfaa670()
{
    unk38 = 0.0F;
    unk3C = 0.0F;
    if (unk30) {
        const std::uint32_t count = unk30->unk10;
        const std::uint8_t step = unk30->unk24;
        const std::uint8_t* const keys = unk30->unk18;
        if (count) {
            unk38 = *reinterpret_cast<const float*>(keys);
            unk3C = *reinterpret_cast<const float*>(keys + (count - 1) * step);
        }
    }
}
