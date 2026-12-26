// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x106afb0 Obj106afb0::Function106afb0
// Adapted bodies: none.
#include "Obj106afb0.h"

// Tells whether there is an object and its number at 0x94 is below zero.
bool Obj106afb0::Function106afb0() const
{
    if (unk10) {
        return unk10->unk94 < 0.0f;
    }
    return false;
}
