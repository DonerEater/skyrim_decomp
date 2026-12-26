// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function117d2f0, HeapStats117d2f0, Heap117d2f0, HeapOwner117d2f0, heap, Slot03, Slot00 to Slot02, unk000, unk00 to unk28: GUESS(low) STANDIN; only the size of the result and the slot are observed
#pragma once

#include <cstddef>
#include <cstdint>

// Six counters that the heap fills in.
struct HeapStats117d2f0
{
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(HeapStats117d2f0) == 0x30, "HeapStats117d2f0 size");

class Heap117d2f0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03(HeapStats117d2f0* a_stats);  // 03
};

struct HeapOwner117d2f0
{
    std::uint8_t unk000[0x148];  // 000
    Heap117d2f0* heap;           // 148
};
static_assert(offsetof(HeapOwner117d2f0, heap) == 0x148, "HeapOwner117d2f0::heap offset");

void Function117d2f0(HeapOwner117d2f0* a_owner, HeapStats117d2f0* a_stats);  // compared: 0x117d2f0
