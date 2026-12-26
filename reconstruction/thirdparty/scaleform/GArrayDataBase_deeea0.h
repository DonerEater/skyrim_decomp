// Source exposure: mixed (community headers through GArrayDataBase_e5f480.h; the pinned image listing).
// Code origin: more instances of the template in GArrayDataBase_e5f480.h, whose Reserve is adapted from the community headers cited there; elements and allocators written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDataBase, GMemory, GMemoryHeap, AllocInfo, GlobalHeapAllocator, AutoHeapAllocator: from GArrayDataBase_e5f480.h, labelled there
// Elementdeeea0, Elemente2b2d0, Elemente2cd90, Elemente44b80, Elemente44c20, Elemente67c30, Elemente70300: GUESS(low) STANDIN; what the arrays hold is not known, only the size of an element
// OwnerHeapAllocator, GivenHeapAllocator, a_owner, a_heap, info, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80: GUESS(low)
#pragma once

#include <cstdint>

#include "GArrayDataBase_e5f480.h"

// Allocates from the heap that owns the address it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct OwnerHeapAllocator
{
    static void* Alloc(const void* a_owner, UPInt a_size)
    {
        AllocInfo info(StatID);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_owner, a_size, &info);
    }
};

// Allocates from the heap it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct GivenHeapAllocator
{
    // The address that the array passes along is the heap itself here. The array declares it const for every allocator.
    static void* Alloc(const void* a_heap, UPInt a_size)
    {
        AllocInfo info(StatID);
        return static_cast<GMemoryHeap*>(const_cast<void*>(a_heap))->Alloc(a_size, &info);
    }
};

struct Elementdeeea0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

struct Elemente2b2d0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

struct Elemente2cd90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

struct Elemente44b80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};

struct Elemente44c20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

struct Elemente67c30
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

struct Elemente70300
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
