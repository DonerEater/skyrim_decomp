// Source exposure: mixed (a sibling decompilation; this project's unit for 0x1245020; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_2_o2.cpp:696
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// ItemList10991f0::Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body has the form of the cited function, the name is ours
// Adapted bodies: the cited sibling function
// 0x10991f0 ItemList10991f0<Item10991f0>::Remove
// CI hash: 0x10991f0 ?Remove@?$ItemList10991f0@UItem10991f0@@@@QEAA_NAEBQEAUItem10991f0@@@Z
// 0x10992b0 ItemList10991f0<Item10992b0>::Remove
#include "ItemList10991f0.h"

// The order of the items is not kept.
template <class T>
bool ItemList10991f0<T>::Remove(T* const& a_item)
{
    std::uint32_t found = kNotFound;
    const std::uint32_t size = count.size;
    for (std::uint32_t index = 0; index < size && found == kNotFound; ++index) {
        if ((capacity < 0 ? inlineItems : heapItems)[index] == a_item) {
            found = index;
        }
    }
    if (found != kNotFound) {
        std::uint32_t moved = 1;
        const std::uint32_t behind = count.size - found - 1;
        if (behind < moved) {
            moved = behind;
        }
        const std::uint32_t source = count.size - moved;
        count.Move(capacity < 0 ? inlineItems : heapItems, found, source, moved, sizeof(T*));
        --count.size;
    }
    return found != kNotFound;
}

template bool ItemList10991f0<Item10991f0>::Remove(Item10991f0* const&);
template bool ItemList10991f0<Item10992b0>::Remove(Item10992b0* const&);
