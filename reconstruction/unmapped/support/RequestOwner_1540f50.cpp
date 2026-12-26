// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1540f50 RequestOwner::SetKindOne
// CI hash: 0x1540f50 ?SetKindOne@RequestOwner@@QEAAXII_K@Z
#include "RequestOwner_1540f50.h"

// Stores the three values and marks the object as kind one.
void RequestOwner::SetKindOne(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint64_t a_arg3)
{
    unk38 = a_arg1;
    unk3C = a_arg2;
    unk20 = a_arg3;
    kind = 1;
}
