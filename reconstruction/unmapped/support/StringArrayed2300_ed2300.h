// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched array inserts of reconstruction/leaves/ArrayInsert_01.cpp.
// SPDX-License-Identifier: CC0-1.0
// StringArrayed2300, Insert, a_index, a_value: GUESS(low)
#pragma once

#include "bscore/BSFixedString_eb1040.h"
#include "leaves/ArrayInsert_01.h"

// A heap array of strings that can take a new string at any place.
struct StringArrayed2300 : ArrayInsert_01_ns::HeapStorage<BSFixedString>, ArrayInsert_01_ns::ArrayBase
{
    bool Insert(unsigned a_index, const BSFixedString& a_value);  // compared: 0xed2300
};
