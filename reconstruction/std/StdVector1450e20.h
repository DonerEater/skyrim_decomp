// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x13f4820 (std/StdVector13f4820).
// SPDX-License-Identifier: CC0-1.0
// StdVector1450e20, unk00, text: GUESS(low) STANDIN; the owner of the array is unknown
// InlineText13f4820: declared and labelled in StdVector13f4820.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstdint>
#include <vector>

#include "StdVector12dba20.h"
#include "StdVector13f4820.h"

// An element of the array: a value that is not set at first, and a text.
struct StdVector1450e20
{
    StdVector1450e20() {}

    std::uint64_t           unk00;  // 00
    InlineText13f4820<0x38> text;   // 08
};
static_assert(sizeof(StdVector1450e20) == 0x60, "StdVector1450e20 size");
