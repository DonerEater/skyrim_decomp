// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector13e61c0, text, length, a_other: GUESS(low); 0x13e74e0 splits a text and keeps the start and the length of each piece
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <vector>

#include "StdVector12dba20.h"

// A part of a text that belongs to someone else.
struct StdVector13e61c0
{
    // guess: declared because the vector as a whole asks for it.
    StdVector13e61c0();
    StdVector13e61c0(const StdVector13e61c0& a_other) :
        text(a_other.text),
        length(a_other.length)
    {
    }

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(StdVector13e61c0) == 0x10, "StdVector13e61c0 size");
