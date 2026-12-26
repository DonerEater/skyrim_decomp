// Source exposure: binary-analysis (the pinned image listing; the merged twin Obj1117b80).
// Code origin: adapted from the merged twin 0x1117b80 and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11a8600 Object11a8600::ReadBigEndian
// CI hash: 0x11a8600 ?ReadBigEndian@Object11a8600@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0x1117b80 (reconstruction/unmapped/support/Obj1117b80.cpp, CC0-1.0)
#include "Object11a8600_11a8600.h"

// Puts the four bytes together as one number, the first byte on top.
std::uint32_t Object11a8600::ReadBigEndian() const
{
    return (((((bytes[0] << 8) + bytes[1]) << 8) + bytes[2]) << 8) + bytes[3];
}
