// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PtrMap_ab88b0, RangeNode_ab88b0, RangeMap_ab88b0, HavokObj_ab88b0, Get, Find, Functionab88b0, entries, base, unk00, map20, map30, a_key, a_default, a_addr, a_ptr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a pointer-keyed hash map.
struct PtrMap_ab88b0
{
    void* Get(std::uintptr_t a_key, void* a_default);

    void* entries;  // 00
};

// Stand-in for an address range entry storing its allocation base address.
struct RangeNode_ab88b0
{
    std::uintptr_t base;  // 00
};

// Stand-in for a range lookup map returning the enclosing allocation entry.
struct RangeMap_ab88b0
{
    RangeNode_ab88b0* Find(std::uintptr_t a_addr);

    void* entries;  // 00
};

// Stand-in for a tracker resolving an object pointer through direct, aligned, and range lookups.
class HavokObj_ab88b0
{
public:
    void* Functionab88b0(std::uintptr_t a_ptr);

    std::uint8_t    unk00[0x20];  // 00
    PtrMap_ab88b0   map20;        // 20
    std::uint8_t    unk28[0x08];  // 28
    RangeMap_ab88b0 map30;        // 30
};
static_assert(offsetof(HavokObj_ab88b0, map20) == 0x20, "map20 offset");
static_assert(offsetof(HavokObj_ab88b0, map30) == 0x30, "map30 offset");
