// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10e4640 Owner10e4640::Function10e4640
// CI hash: 0x10e4640 ?Function10e4640@Owner10e4640@@QEAAXPEAE@Z
#include "Owner10e4640.h"

// Passes the block on with the start of its two-megabyte page.
void Owner10e4640::Function10e4640(std::uint8_t* a_block)
{
    Function10e4660(a_block, unk78 + ((a_block - unk78) & ~0x1FFFFFULL));
}
