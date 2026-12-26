// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared header bssystem/NiBinaryStream.h; a name from a sibling-build symbol file; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBinaryStream, DoByteSwap, a_data, a_size, a_componentSizes, a_componentCount: declared and labelled in the included bssystem/NiBinaryStream.h
// SwapBytes1, SwapBytes2, SwapBytes4, SwapBytes8, a_bytes, bytes, swapped, i, componentSize, element, j: GUESS(low)
#pragma once

#include "bssystem/NiBinaryStream.h"

#include <utility>

// A single byte has no byte order.
inline void SwapBytes1(char*)
{
}

inline void SwapBytes2(char* a_bytes)
{
    std::swap(a_bytes[0], a_bytes[1]);
}

inline void SwapBytes4(char* a_bytes)
{
    std::swap(a_bytes[0], a_bytes[3]);
    std::swap(a_bytes[1], a_bytes[2]);
}

inline void SwapBytes8(char* a_bytes)
{
    std::swap(a_bytes[0], a_bytes[7]);
    std::swap(a_bytes[1], a_bytes[6]);
    std::swap(a_bytes[2], a_bytes[5]);
    std::swap(a_bytes[3], a_bytes[4]);
}
