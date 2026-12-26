// Source exposure: mixed (CrashLogger PDB names and sibling declarations through hkBool.h; CommonLibSSE-NG declarations through hkVector4.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMatrix4_ab73d0, col0, col1, col2, col3, kFloatCount, IsFinite, IsFinite_ab73d0, kExponentMask_ab73d0, a_value: GUESS(low); named for what the code does
// hkBool, hkVector4: from hkBool.h and hkVector4.h, labelled there
#pragma once

#include <cstdint>

#include "hkBool.h"
#include "hkVector4.h"

// The exponent of a float; all bits set means infinity or not a number.
constexpr std::uint32_t kExponentMask_ab73d0 = 0x7F800000;

// Says whether a number is neither infinite nor "not a number".
inline bool IsFinite_ab73d0(float a_value)
{
    return (reinterpret_cast<const std::uint32_t&>(a_value) & kExponentMask_ab73d0) != kExponentMask_ab73d0;
}

// Presumably a matrix of four columns.
struct hkMatrix4_ab73d0
{
    static constexpr std::int32_t kFloatCount = 16;

    // Checks every number, also the fourth lanes.
    hkBool IsFinite() const;  // compared: 0xab73d0

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
    hkVector4 col3;  // 30
};
static_assert(sizeof(hkMatrix4_ab73d0) == 0x40, "hkMatrix4_ab73d0 size");
