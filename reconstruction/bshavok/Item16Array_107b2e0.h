// Source exposure: binary-analysis (this project's unit for 0x10af5e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Owner107b2e0, Item107b2e0, SmallItem107b2e0, HavokHeap107b2e0, HavokRouter107b2e0, heap, Slot00, Slot01, BlockFree, unk00, unk38, first, second, third, fourth, a_block, a_size, a_owner, Destroy: GUESS(low) STANDIN
// Item16Array, TlsGetValue, g_stackMemorySlot: from the included headers, labelled there
#pragma once

#include "Item16Array_10af5e0.h"

// Items of which only the size is known.
struct Item107b2e0
{
    std::uint64_t unk00[6];  // 00
};
struct SmallItem107b2e0
{
    std::uint32_t unk00;  // 00
};

// The heap of one thread, and the block of pointers that leads to it.
class HavokHeap107b2e0
{
public:
    virtual void Slot00();                               // 00
    virtual void Slot01();                               // 01
    virtual void BlockFree(void* a_block, int a_size);  // 02
};
struct HavokRouter107b2e0
{
    std::uint8_t      unk00[0x58];  // 00
    HavokHeap107b2e0* heap;         // 58
};

class Owner107b2e0
{
public:
    ~Owner107b2e0() {}

    static void operator delete(void* a_block, std::size_t a_size)
    {
        if (a_block) {
            static_cast<HavokRouter107b2e0*>(TlsGetValue(g_stackMemorySlot))->heap->BlockFree(a_block, static_cast<int>(a_size));
        }
    }

    static void Destroy(Owner107b2e0* a_owner);

    std::uint64_t                 unk00;   // 00
    Item16Array<Item107b2e0>      first;   // 08
    Item16Array<Item107b2e0>      second;  // 18
    Item16Array<SmallItem107b2e0> third;   // 28
    std::uint64_t                 unk38;   // 38
    Item16Array<SmallItem107b2e0> fourth;  // 40
};
static_assert(sizeof(Owner107b2e0) == 0x50, "Owner107b2e0 size");
