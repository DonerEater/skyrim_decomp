// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe00240 Ownere00740::SetFirstFlag
// CI hash: 0xe00240 ?SetFirstFlag@Ownere00740@@QEAAXE@Z
// Adapted bodies: none
// Names as labelled in the header.
#include "Ownere00740_e00240.h"

// Stores the first bit of flags40; a held object is given back first when that changes the bit.
void Ownere00740::SetFirstFlag(std::uint8_t a_state)
{
    if (IsLinked(flags42) && (flags40 & kFirstBit) != a_state) {
        ReleaseLinked(linked);
        flags42 &= ~kLinkedBit;
    }
    if (a_state) {
        flags40 |= kFirstBit;
    } else {
        flags40 &= ~kFirstBit;
    }
    flags42 |= kFirstChangedBit;
}
