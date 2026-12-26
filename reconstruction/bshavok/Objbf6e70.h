// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbf6e70: STANDIN GUESS(low); the owner is not identified, the merged callers Functionbf6eb0 and Functionbf6f30 know it only as a placeholder without members
// Functionbf6e70, Functionbf6ef0, Functionbf6ff0: GUESS(low); placeholders named by address
// vectors, a_other, a_factors, vector, end, source: GUESS(low)
// hkArray: from bshavok/hkArray.h; hkVector4f: from bshavok/hkMatrix3f_aab170.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkMatrix3f_aab170.h"

// Partial view: a list of vectors of four floats.
class Objbf6e70
{
public:
    // Adds the other list to this one, vector by vector; the other list's size is not checked.
    void Functionbf6e70(const Objbf6e70& a_other);  // compared: 0xbf6e70

    // Subtracts the other list from this one, vector by vector; the other list's size is not checked.
    void Functionbf6ef0(const Objbf6e70& a_other);  // compared: 0xbf6ef0

    // Multiplies every vector by the four given factors.
    void Functionbf6ff0(const hkVector4f& a_factors);  // compared: 0xbf6ff0

    hkArray<hkVector4f> vectors;  // 00
};
static_assert(offsetof(Objbf6e70, vectors) == 0x00, "Objbf6e70::vectors offset");
