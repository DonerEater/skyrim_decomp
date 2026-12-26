// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling-build symbol names and sibling sources through the included header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBodyCinfo, bhkRigidBodyCinfo::SwapEndian, HavokBodySettings, hkVector4, hkQuaternion, hkMatrix3: from bshavok/bhkRigidBody.h, labelled there
// SwapBytes, SwapPair, a_value, a_first, a_second, a_vector, a_matrix, column: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_od.cpp:605 (similar body: SwapBytes, a short helper; not opened, nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bhkRigidBody.h"

// Reverses the byte order of a 16-bit value.
inline void SwapBytes(std::uint16_t& a_value)
{
    // the compiler's function for a two-byte reversal
    a_value = _byteswap_ushort(a_value);
}

// Reverses the byte order of a float, treated as a 32-bit word.
inline void SwapBytes(float& a_value)
{
    // the compiler's function for a four-byte reversal
    reinterpret_cast<std::uint32_t&>(a_value) = _byteswap_ulong(reinterpret_cast<std::uint32_t&>(a_value));
}

// Reverses the byte order of two floats.
inline void SwapPair(float* a_first, float* a_second)
{
    SwapBytes(*a_first);
    SwapBytes(*a_second);
}

// Reverses the byte order of each of the four floats, two at a time.
inline void SwapBytes(hkVector4& a_vector)
{
    SwapPair(a_vector.quad, a_vector.quad + 1);
    SwapPair(a_vector.quad + 2, a_vector.quad + 3);
}

// Reverses the byte order of the three columns.
inline void SwapBytes(hkMatrix3& a_matrix)
{
    for (int column = 0; column < 3; ++column) {
        SwapBytes(a_matrix.columns[column]);
    }
}
