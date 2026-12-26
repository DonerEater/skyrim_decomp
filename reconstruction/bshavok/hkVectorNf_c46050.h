// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkVectorNf: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives the name to 0xc464c0 next door, which fills the same two members; that these two belong to the class too is a guess
// Functionc46050, Functionc46580: GUESS(low); placeholders named by address
// vectors, floatCount, a_other, vector, end, source, g_signBits1864da0: GUESS(low)
// hkVector4f: from bshavok/hkMatrix3f_aab170.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkMatrix3f_aab170.h"

// Four floats of minus zero, so only the sign bits are set.
extern const hkVector4f g_signBits1864da0;

// Partial view: a list of floats that is stored in whole vectors of four.
class hkVectorNf
{
public:
    // Adds the other list to this one, four floats at a time; the other list's size is not checked.
    void Functionc46050(const hkVectorNf& a_other);  // compared: 0xc46050

    // Changes the sign of every float, the unused ones in the last vector included.
    void Functionc46580();  // compared: 0xc46580

    hkVector4f*  vectors;     // 00
    std::int32_t floatCount;  // 08
};
static_assert(offsetof(hkVectorNf, vectors) == 0x00, "hkVectorNf::vectors offset");
static_assert(offsetof(hkVectorNf, floatCount) == 0x08, "hkVectorNf::floatCount offset");
