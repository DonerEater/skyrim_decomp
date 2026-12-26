// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the arrays and their destructor come from the merged bscore/BSTSmallArray_19aa30.h, and the shape of the owner follows bscore/Owner661010 (0x661010) of pull request 4298 at cd256d2f7d, same contributor, MIT.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner660ef0, Element660ef0, unk00, unk08, unk10, unk110, ~Owner660ef0: GUESS(low) STANDIN; only the two arrays and the two members of an element that need a clean-up are known
// BSTSmallArray, Element7a18b0: from bscore/BSTSmallArray_19aa30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTSmallArray_19aa30.h"

// An element of the two arrays: two members with a destructor, presumably texts, and 16 bytes that need no clean-up.
struct Element660ef0
{
    Element7a18b0 unk00;        // 00
    Element7a18b0 unk08;        // 08
    std::uint8_t  unk10[0x10];  // 10
};
static_assert(offsetof(Element660ef0, unk08) == 0x08, "Element660ef0::unk08 offset");
static_assert(sizeof(Element660ef0) == 0x20, "Element660ef0 size");

// guess: a record with two lists of such elements.
class Owner660ef0
{
public:
    // Destroys the two arrays, the second one first.
    ~Owner660ef0();  // compared: 0x660ef0

    BSTSmallArray<Element660ef0, 8>  unk00;   // 000
    BSTSmallArray<Element660ef0, 32> unk110;  // 110
};
static_assert(offsetof(Owner660ef0, unk110) == 0x110, "Owner660ef0::unk110 offset");
static_assert(sizeof(Owner660ef0) == 0x520, "Owner660ef0 size");
