// Source exposure: mixed (the pinned image listing; hkBool through the included bshavok/hkBool.h, which draws on sibling declarations and the CrashLogger PDB layout).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// hkBool: from bshavok/hkBool.h, labelled there
// Array_ab4da0, Array_ab4da0::data, Array_ab4da0::size, ArraysEqual_ab4da0: GUESS(low) STANDIN; placeholders for a pointer-and-count array of bytes
#pragma once

#include "bshavok/hkBool.h"

// A pointer to the elements followed by their count; only what the comparison reads is declared.
struct Array_ab4da0
{
    char* data;  // 00
    int size;  // 08
};

hkBool ArraysEqual_ab4da0(const Array_ab4da0& lhs, const Array_ab4da0& rhs);
