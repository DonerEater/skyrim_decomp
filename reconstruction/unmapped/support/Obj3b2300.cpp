// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b2300 Obj3b2300::Function3b2300
// CI hash: 0x3b2300 ?Function3b2300@Obj3b2300@@QEAAXIM@Z
// Adapted bodies: none
#include "Obj3b2300.h"

// Stores a value, scaled to a byte, in the entry at an index. Does nothing when the index is too high or there is no array.
void Obj3b2300::Function3b2300(std::uint32_t a_index, float a_value)
{
    if (a_index < unk48 && unk50) {
        unk50[a_index].unk04 = static_cast<std::uint8_t>(a_value * kByteScale);
    }
}
