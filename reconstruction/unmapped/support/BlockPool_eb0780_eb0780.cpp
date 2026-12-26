// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb0780 BlockPool_eb0780::Initialize
// CI hash: 0xeb0780 ?Initialize@BlockPool_eb0780@@QEAAX_K@Z
// Adapted bodies: none
#include "BlockPool_eb0780_eb0780.h"

// Sets the item size, clears the four pointers and stores the number for a block in a byte.
void BlockPool_eb0780::Initialize(std::size_t a_itemSize)
{
    itemSize = a_itemSize;
    unk18 = nullptr;
    unk20 = nullptr;
    unk10 = nullptr;
    unk28 = nullptr;
    std::size_t count = kBlockBytes / a_itemSize;
    if (count > kMaximumItems) {
        count = kMaximumItems;
    } else if (count == 0) {
        count = kLargeItemFactor * a_itemSize;
    }
    itemsPerBlock = static_cast<std::uint8_t>(count);
}
