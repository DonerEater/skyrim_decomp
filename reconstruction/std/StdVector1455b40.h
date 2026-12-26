// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector1455b40, unk00: GUESS(low) STANDIN; the record is not identified
// FixedString13a0330: declared and labelled in StdVector13a0330.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <vector>

#include "StdVector12dba20.h"
#include "StdVector13a0330.h"

// A single text.
struct StdVector1455b40
{
    FixedString13a0330<80> unk00;  // 00
};
static_assert(sizeof(StdVector1455b40) == 0x70, "StdVector1455b40 size");
