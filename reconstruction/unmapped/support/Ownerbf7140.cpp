// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xbf7140 Ownerbf7140::Functionbf7140
// CI hash: 0xbf7140 ?Functionbf7140@Ownerbf7140@@QEAAXHPEAVTargetbf7140@@@Z
#include "Ownerbf7140.h"

// Passes one row of the table on; four values share one entry.
void Ownerbf7140::Functionbf7140(std::int32_t a_row, Targetbf7140* a_target)
{
    a_target->Functionc468b0(&unk00[((unk10 + 3) >> 2) * a_row], unk10);
}
