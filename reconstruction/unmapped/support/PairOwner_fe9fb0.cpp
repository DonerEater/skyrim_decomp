// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xfe9fb0 PairOwner::CopyPairTo
// CI hash: 0xfe9fb0 ?CopyPairTo@PairOwner@@QEBAXPEAV1@@Z
#include "PairOwner_fe9fb0.h"

// Copies the two values at 118 and 120 to the other object; no reference is counted.
void PairOwner::CopyPairTo(PairOwner* a_other) const
{
    a_other->unk118 = unk118;
    a_other->unk120 = unk120;
}
