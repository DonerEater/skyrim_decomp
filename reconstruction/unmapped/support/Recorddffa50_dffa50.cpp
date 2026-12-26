// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unit FreeFunction_dff9b0, which compares other members of the same record; written against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdffa50 Recorddffa50::Functiondffa50
// Adapted bodies: the name and identity test follows Functiondff9b0 in reconstruction/unmapped/support/FreeFunction_dff9b0.cpp (CC0-1.0)
#include "Recorddffa50_dffa50.h"

// Returns true when both records have equal names or share an identity, and the members from 0x38 to 0x3F and one bit at 0x40 agree.
bool Recorddffa50::Functiondffa50(const Recorddffa50& other) const
{
    if (!HasFlag(kHasName) || !other.HasFlag(kHasName) || Comparedff9b0(GetName(), other.GetName())) {
        if (!HasFlag(kHasIdentity) || !other.HasFlag(kHasIdentity) || identity != other.identity) {
            return false;
        }
    }
    return color == other.color && topByte == other.topByte && GetUnk3E() == other.GetUnk3E() &&
           unk40Bit3 == other.unk40Bit3 && GetUnk3C() == other.GetUnk3C();
}
