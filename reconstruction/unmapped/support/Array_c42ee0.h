// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and bscore/BSTArray.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Array_c42ee0::DestructItems.
// item, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReferenceIDArray_c42ee0: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Array_c42ee0: STANDIN GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Array_c42ee0::DestructItems, data, location, referenceIDs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// a_startIndex, a_count: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstdint>

// An element: a pointer beside an array of reference IDs.
struct ReferenceIDArray_c42ee0
{
    void*                   location;      // 00
    BSTArray<std::uint32_t> referenceIDs;  // 08
};
static_assert(sizeof(ReferenceIDArray_c42ee0) == 0x20, "element size");

// A view of the array that holds the elements.
struct Array_c42ee0
{
    ReferenceIDArray_c42ee0* data;  // 00

    void DestructItems(std::uint32_t a_startIndex, std::uint32_t a_count);
};
