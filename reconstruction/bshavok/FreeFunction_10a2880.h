// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VelocityRecord_10a2880, IsSlower, GetSquareSum, GetLengthSquared3, vectorD0, vectorE0, a_left, a_right, a_vector, squares, sum: GUESS(low); the only caller, 0x10a2a60, passes the function to a sort
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

// Something with two vectors whose lengths give it a place in an order.
struct VelocityRecord_10a2880
{
    // The squared lengths of both vectors, added up.
    float GetSquareSum() const;

    std::uint64_t unk000[26];  // 000
    hkVector4     vectorD0;    // 0D0
    hkVector4     vectorE0;    // 0E0
};
static_assert(offsetof(VelocityRecord_10a2880, vectorD0) == 0xD0, "VelocityRecord_10a2880::vectorD0 offset");
static_assert(offsetof(VelocityRecord_10a2880, vectorE0) == 0xE0, "VelocityRecord_10a2880::vectorE0 offset");

// Whether the first one has the smaller sum.
bool IsSlower(const VelocityRecord_10a2880& a_left, const VelocityRecord_10a2880& a_right);  // compared: 0x10a2880
