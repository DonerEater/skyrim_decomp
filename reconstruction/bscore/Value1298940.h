// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included header; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the array is the one of the merged BSTArray_52e550.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Value1298940, value, a_other: GUESS(low) STANDIN
// BSTArray_52e550: declared in the included header, labelled there; what the 32-bit elements stand for is not known
#pragma once

#include <cstdint>

#include "bscore/BSTArray_52e550.h"

// A 32-bit value that is copied through a constructor of its own.
struct Value1298940
{
    Value1298940(const Value1298940& a_other) :
        value(a_other.value)
    {
    }

    std::uint32_t value;  // 00
};
