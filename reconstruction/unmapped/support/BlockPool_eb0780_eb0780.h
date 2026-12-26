// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlockPool_eb0780, Initialize, a_itemSize, count, itemSize, itemsPerBlock, kBlockBytes, kLargeItemFactor, kMaximumItems, unk10, unk18, unk20, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BlockPool_eb0780
{
public:
    static constexpr std::size_t kBlockBytes = 0x6400;
    static constexpr std::size_t kMaximumItems = 0xFF;
    static constexpr std::size_t kLargeItemFactor = 8;

    // Sets the item size, clears four members and works out the number that is kept for a block: the items of a size that fit, at most 255.
    // When not even one fits, it is eight times the item size, cut to a byte.
    void Initialize(std::size_t a_itemSize);  // compared: 0xeb0780

    std::size_t   itemSize;       // 00
    std::uint8_t  itemsPerBlock;  // 08
    void*         unk10;          // 10
    void*         unk18;          // 18
    void*         unk20;          // 20
    void*         unk28;          // 28
};
