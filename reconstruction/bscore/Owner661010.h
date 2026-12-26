// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: from the pinned image listing; the arrays and their destructor come from the merged bscore/BSTSmallArray_19aa30.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner661010, items00, items50, ~Owner661010: GUESS(low) STANDIN; only the two arrays are known
// BSTSmallArray, Element7a18b0: from bscore/BSTSmallArray_19aa30.h, labelled there
#pragma once

#include <cstddef>

#include "BSTSmallArray_19aa30.h"

// guess: a list with two sets of texts; the main program keeps four such objects and destroys them one after another.
class Owner661010
{
public:
    // Destroys the two arrays, the second one first.
    ~Owner661010();  // compared: 0x661010

    BSTSmallArray<Element7a18b0, 8>  items00;  // 00
    BSTSmallArray<Element7a18b0, 32> items50;  // 50
};
static_assert(offsetof(Owner661010, items50) == 0x50, "Owner661010::items50 offset");
static_assert(sizeof(Owner661010) == 0x160, "Owner661010 size");
