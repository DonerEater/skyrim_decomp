// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3d0e70 Owner3d0e70::UpdateHighestLevel
// CI hash: 0x3d0e70 ?UpdateHighestLevel@Owner3d0e70@@QEAAXXZ
// Adapted bodies: none
#include "Owner3d0e70_3d0e70.h"

// Entries without the counted flag are left out. The kept level only rises.
void Owner3d0e70::UpdateHighestLevel()
{
    const Node3d0e70* node = &entries;
    std::uint16_t     highest = 0;
    for (; node && !node->IsEmpty(); node = node->next) {
        const Entry3d0e70* const entry = node->item;
        if ((entry->flags & Entry3d0e70::kCountedBit) && entry->level > highest) {
            highest = entry->level;
        }
    }
    if (highest > highestLevel) {
        highestLevel = highest;
    }
}
