// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; one more instantiation of the template in Tree210c60.h (same change).
// SPDX-License-Identifier: CC0-1.0
// LeafEntry210d70, key, unk08: STANDIN GUESS(low); no source names this type
// Tree210c60: declared in the included Tree210c60.h, labelled there
// Adapted bodies: none
#pragma once

#include "Tree210c60.h"

#include <cstdint>

// A leaf entry with one number after its key, 0xC bytes at the caller 0x20fb00.
struct LeafEntry210d70
{
    Key210c60     key;    // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(LeafEntry210d70) == 0xC, "LeafEntry210d70 size");
