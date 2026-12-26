// Source exposure: mixed (the pinned image listing; the included header bshavok/hkVector4.h, which draws on CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// ReadPackedPointsc4e150, AlignUpc4e150, Unpackerc4e150, g_alignments1a15d80, g_sizes1a15d98, g_unpackers20c8560, a_data, a_alignment, a_packed, a_point, a_format, a_lastPoint, a_degree, a_span, a_points, mask, address, size, i: GUESS(low); the three tables are not yet defined in this repository
// hkVector4: from bshavok/hkVector4.h, labelled there
// std::int32_t, std::uint8_t, std::uintptr_t: the standard library's own names
#pragma once

#include <cstdint>

#include "../../bshavok/hkVector4.h"

// guess: turns one packed point into four floats.
using Unpackerc4e150 = void (*)(const std::uint8_t* a_packed, hkVector4* a_point);

// One entry for each format of a packed point: its alignment, its size and the function that unpacks it.
extern const std::int32_t g_alignments1a15d80[];
extern const std::int32_t g_sizes1a15d98[];
extern Unpackerc4e150     g_unpackers20c8560[];

// Moves a_data up to the next multiple of a_alignment, which is a power of two. An aligned pointer stays.
inline void AlignUpc4e150(const std::uint8_t*& a_data, std::int32_t a_alignment)
{
    const std::int32_t mask = a_alignment - 1;
    std::uintptr_t     address = reinterpret_cast<std::uintptr_t>(a_data);
    address = (address + mask) & ~mask;
    a_data = reinterpret_cast<const std::uint8_t*>(address);
}

// guess: reads the control points that one span of a spline needs. a_data is first aligned for the format and at the end
// moved past all a_lastPoint + 1 packed points. In between, the a_degree + 1 points from number a_span - a_degree on are
// unpacked into a_points; none when a_degree is negative.
void ReadPackedPointsc4e150(const std::uint8_t*& a_data, std::int32_t a_format, std::int32_t a_lastPoint, std::int32_t a_degree, std::int32_t a_span, hkVector4* a_points);  // compared: 0xc4e150
