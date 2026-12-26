// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b1d10 Obj3b1d10::Function3b1d10
// 0x3b1d30 Obj3b1d10::Function3b1d30
// CI hash: 0x3b1d10 ?Function3b1d10@Obj3b1d10@@QEBAIXZ
// CI hash: 0x3b1d30 ?Function3b1d30@Obj3b1d10@@QEBAIXZ
// Adapted bodies: none
#include "Obj3b1d10.h"

// Gives the three bits from bit 12 of the packed member.
std::uint32_t Obj3b1d10::Function3b1d10() const
{
    return (unk18 >> 12) & 0x7;
}

// Gives the four bits from bit 8 of the packed member.
std::uint32_t Obj3b1d10::Function3b1d30() const
{
    return (unk18 >> 8) & 0xF;
}
