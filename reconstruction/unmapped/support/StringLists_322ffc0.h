// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; BSTArray_1c6510.h, StringPair_62bbc0.h and bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1429b0000_2_o2.cpp:732
// Adapted bodies: the teardown of g_stringLists322ffc0, from src/f4staging/f4blk_1429b0000_2_o2.cpp (0x1429b2e30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// g_stringLists322ffc0: GUESS(low); the name is chosen here; its type rests on the three lists that the compared teardown releases
// StringLists_322ffc0, firstPairs, secondPairs, unk30: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// BSTArray_1c6510: from unmapped/support/BSTArray_1c6510.h, labelled there
// StringPair_62bbc0: from unmapped/support/StringPair_62bbc0.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include "BSTArray_1c6510.h"
#include "StringPair_62bbc0.h"

// Three lists held by one static object, whose teardown is the compared function. What the strings are for is not
// known.
struct StringLists_322ffc0
{
    BSTArray<StringPair_62bbc0> firstPairs;   // 00
    BSTArray<StringPair_62bbc0> secondPairs;  // 18
    BSTArray_1c6510             unk30;        // 30
};
static_assert(sizeof(BSTArray<StringPair_62bbc0>) == 0x18, "list size");
static_assert(sizeof(StringLists_322ffc0) == 0x48, "StringLists_322ffc0 size");

// The object, defined in the .cpp.
extern StringLists_322ffc0 g_stringLists322ffc0;
