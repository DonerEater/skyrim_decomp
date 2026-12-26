// Source exposure: mixed (the pinned image listing; the merged header RecordArray144abd0_144abd0.h, which states its own sources).
// Code origin: the vector is the compiler's standard header template; the record follows Record144abd0 of the merged RecordArray144abd0_144abd0.h; the allocator follows HookAllocator1273970 in unmapped/support/Item1273970.h of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: HookAllocator144a3c0::allocate follows HookAllocator1273970::allocate of that header (pull request 4184 at 8d3b9660eb, same contributor, CC0-1.0)
// Record144a3c0, a_other: GUESS(low) STANDIN; the record with the move constructor that the vector calls
// HookAllocator144a3c0, allocate, rebind, other, a_count, T, U: GUESS(low) STANDIN; the original names are unknown
// RecordData144a3c0, ValuePair144a3c0, first, second, ItemList144a3c0, heap, count, inlineItems, TextTag144a3c0, HookedVector144a3c0: GUESS(low) STANDIN; what the record holds is unknown
// unk000, flag018, unk020, text028, unk110, unk120, unk138, unk140, unk148, unk158, unk160, unk240: GUESS(low) STANDIN; members of the record
// InlineText130c6e0, OptionalValue144abd0, RecordArray144abd0, HookAllocator1382db0, g_allocator3356368: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../buffers/InlineText130c6e0.h"
#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"
#include "RecordArray144abd0_144abd0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator144a3c0 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator144a3c0<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

struct TextTag144a3c0;

// Two values that start as zero. The move constructor at 0x13fb6b0 copies them without clearing the source.
struct ValuePair144a3c0
{
    std::uint64_t first = 0;   // 00
    std::uint64_t second = 0;  // 08
};

// Items of 0x60 bytes: up to three in place, more of them in the heap block.
struct ItemList144a3c0
{
    std::vector<std::uint8_t, HookAllocator144a3c0<std::uint8_t>> heap;  // 00, the type of the items is not known
    std::size_t count = 0;                                               // 18
    alignas(void*) std::uint8_t inlineItems[3 * 0x60];                   // 20
};

// The members of the record of 0x380 bytes. The merged Record144abd0 has the same layout with other member types; it does not
// give the code compared here, which needs the two values at 0x110 as one object and blocks from the global hooks.
// The member types were chosen by trying which ones give the compared code; others give it too, so the match does not prove them.
struct RecordData144a3c0
{
    std::uint64_t unk000[3];                                               // 000
    bool flag018;                                                          // 018
    std::uint64_t unk020;                                                  // 020
    InlineText130c6e0<0xC7, TextTag144a3c0> text028;                       // 028
    ValuePair144a3c0 unk110;                                               // 110
    std::vector<std::uint8_t, HookAllocator144a3c0<std::uint8_t>> unk120;  // 120, the type of the elements is not known
    std::uint64_t unk138 = 0;                                              // 138
    std::uint32_t unk140 = 0;                                              // 140
    OptionalValue144abd0<std::uint64_t> unk148;                            // 148
    OptionalValue144abd0<std::uint32_t> unk158;                            // 158
    OptionalValue144abd0<std::uint64_t[0x1B]> unk160;                      // 160
    ItemList144a3c0 unk240;                                                // 240
};
static_assert(offsetof(RecordData144a3c0, unk110) == 0x110, "RecordData144a3c0::unk110");
static_assert(offsetof(RecordData144a3c0, unk160) == 0x160, "RecordData144a3c0::unk160");
static_assert(offsetof(RecordData144a3c0, unk240) == 0x240, "RecordData144a3c0::unk240");

// The record, with its move constructor as a separate function.
struct Record144a3c0 : RecordData144a3c0
{
    Record144a3c0() = default;
    // noexcept: the exception data of 0x144a3c0 has no guarded state around the moves.
    Record144a3c0(Record144a3c0&& a_other) noexcept;  // callee at 0x13fb6b0, declared only
};
static_assert(sizeof(Record144a3c0) == 0x380, "Record144a3c0 size");

// The merged RecordArray144abd0 is this vector written as three pointers; it declares the function compared here as GrowAndInsert.
using HookedVector144a3c0 = std::vector<Record144a3c0, HookAllocator144a3c0<Record144a3c0>>;
static_assert(sizeof(HookedVector144a3c0) == sizeof(RecordArray144abd0), "HookedVector144a3c0 size");
