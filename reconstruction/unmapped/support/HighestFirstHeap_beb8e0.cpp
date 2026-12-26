// Source exposure: mixed (this project's unit for 0xbeb640; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: HighestFirstHeap_beb8e0::SiftUp repeats the frame of SiftDown in the merged bscore/BinaryHeap9f1520.cpp (CC0-1.0) for the other direction.
// 0xbeb8e0 HighestFirstHeap_beb8e0::SiftUp
#include "HighestFirstHeap_beb8e0.h"

#include <string.h>

// Moves the item up while its parent belongs below it; returns its new index.
std::uint32_t HighestFirstHeap_beb8e0::SiftUp(std::uint32_t a_index)
{
    if (a_index == 0) {
        return 0;
    }

    Itembeb640 item;
    memcpy_s(&item, sizeof(item), &items[a_index], sizeof(Itembeb640));
    const std::uint32_t start = a_index;
    while (a_index > 0) {
        const std::uint32_t parent = (a_index - 1) / 2;
        if (!HighestFirstbeb640::IsBelow(items[parent], item)) {
            break;
        }
        memcpy_s(&items[a_index], sizeof(Itembeb640), &items[parent], sizeof(Itembeb640));
        a_index = parent;
    }
    if (a_index != start) {
        memcpy_s(&items[a_index], sizeof(Itembeb640), &item, sizeof(item));
    }
    return a_index;
}
