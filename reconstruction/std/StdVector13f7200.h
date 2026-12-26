// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector13f7200, text, length, a_other: GUESS(low); 0x13f2020 collects the strings of a parsed list as a start and a length
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstddef>
#include <vector>

#include "StdVector12dba20.h"

// A text that belongs to a parsed document. The image has a second copy of the vector's functions for it, so it is
// not the type of 0x13e61c0.
struct StdVector13f7200
{
    // guess: declared because the vector as a whole asks for it.
    StdVector13f7200();
    StdVector13f7200(const StdVector13f7200& a_other) :
        text(a_other.text),
        length(a_other.length)
    {
    }

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(StdVector13f7200) == 0x10, "StdVector13f7200 size");
