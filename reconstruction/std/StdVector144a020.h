// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x13f4820 (std/StdVector13f4820).
// SPDX-License-Identifier: CC0-1.0
// StdVector144a020: GUESS(low) STANDIN; the owner of the array is unknown
// InlineText13f4820: declared and labelled in StdVector13f4820.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <vector>

#include "StdVector12dba20.h"
#include "StdVector13f4820.h"

// An element of the array. It is a type of its own: the image moves and destroys it through other functions than the
// element of 0x13f4820.
struct StdVector144a020 : InlineText13f4820<0x40>
{
    StdVector144a020() {}
};
static_assert(sizeof(StdVector144a020) == 0x60, "StdVector144a020 size");
