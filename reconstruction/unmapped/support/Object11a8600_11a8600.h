// Source exposure: binary-analysis (the pinned image listing; the merged twin Obj1117b80).
// Code origin: adapted from the merged twin 0x1117b80 and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Object11a8600, Object11a8600::ReadBigEndian, Object11a8600::bytes: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// Four bytes of a stored value, the most significant one first.
class Object11a8600
{
public:
    std::uint32_t ReadBigEndian() const;  // compared: 0x11a8600

    std::uint8_t bytes[4];  // 00
};
static_assert(sizeof(Object11a8600) == 0x4, "Object11a8600 size");
