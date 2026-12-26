// Source exposure: mixed (this project's unit for 0x1428510; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item1390bc0, ItemVector1390bc0: GUESS(low) STANDIN
// unk00, unk08, ItemHeap1390bc0, vector, clear, _Destroy, DestroyLocal, heap, count, empty: GUESS(low)
// bnet, impl, StdAllocator: from the included headers, labelled there
#pragma once

#include "StdAllocator.h"

#include <cstddef>
#include <cstdint>
#include <vector>

class Item1390bc0
{
public:
    ~Item1390bc0();  // part of 0x13093e0

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
};

using ItemHeap1390bc0 = std::vector<Item1390bc0, bnet::impl::StdAllocator<Item1390bc0>>;

// Steps of the library that are functions of their own in the image.
// noinline: the image calls these two out of line, at 0x1309440 and 0x13093e0.
extern template void ItemHeap1390bc0::clear() noexcept;
extern template void ItemHeap1390bc0::_Destroy(Item1390bc0*, Item1390bc0*);

// A vector that keeps its first items in place. A partial view: the place of those items comes after the count.
class ItemVector1390bc0
{
public:
    ~ItemVector1390bc0();  // compared: 0x1390bc0

    void DestroyLocal();  // callee at 0x1393d70

    ItemHeap1390bc0 heap;   // 00
    std::size_t     count;  // 18
};
