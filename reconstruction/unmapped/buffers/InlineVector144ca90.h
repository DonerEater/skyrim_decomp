// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; AddNew and AddInPlace follow AddNew of the merged unmapped/buffers/InlineVector127af60.h, with the move to the heap split off, and Element144ca90 follows the merged Element126ef60 of unmapped/support/FixedVectorOf_12a1a60.h.
// SPDX-License-Identifier: CC0-1.0
// InlineVector144ca90, AddNew, AddInPlace, SwitchToHeap144c210, kInPlace, item, newCount, a_size, a_count: GUESS(low) STANDIN; the container class is not identified
// Element144ca90, Maybe144ca90, Part144ca90, List144ca90, Entry144ca90, Text144ca90, T, value, present: GUESS(low) STANDIN; the element type is not identified
// unk00, unk000, unk008, unk010, unk018, unk020, unk028, unk110, unk118, unk120, unk138, unk140, unk148, unk158, unk160, unk240: GUESS(low)
// heap, count, items, InlineVector127af60, InlineText130c6e0, HookAllocator12655f0: from InlineVector127af60.h, InlineText130c6e0.h and HookAllocator12655f0.h, labelled there
// Adapted bodies: AddNew and AddInPlace, from AddNew of the merged unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0); the members of Element144ca90 and Maybe144ca90 from Element126ef60 and MaybeValue (unmapped/support/FixedVectorOf_12a1a60.h, this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

#include "InlineText130c6e0.h"
#include "InlineVector127af60.h"

struct Text144ca90;

// A value that may be absent, and whether it is there.
// The merged MaybeValue (unmapped/support/FixedVectorOf_12a1a60.h) has no constructor.
template <class T>
struct Maybe144ca90
{
    // Starts absent; the place for the value is left as it is.
    Maybe144ca90() :
        present(false)
    {
    }

    T value;
    bool present;
};

// The largest value that may be absent. Only its size is known here.
struct Part144ca90
{
    std::uint64_t unk00[0x1B];  // 00
};
static_assert(sizeof(Part144ca90) == 0xD8, "Part144ca90 size");

// One entry of the list below. Only its size is known here.
struct Entry144ca90
{
    std::uint64_t unk00[0x0C];  // 00
};
static_assert(sizeof(Entry144ca90) == 0x60, "Entry144ca90 size");

// A list with room for three entries in place.
struct List144ca90 : InlineVector127af60<Entry144ca90, 3>
{
    // Starts empty; the place for the entries is left as it is.
    List144ca90() { count = 0; }
};
static_assert(sizeof(List144ca90) == 0x140, "List144ca90 size");

// The element of the vector in the function at 0x144ca90.
// The merged Element126ef60 (unmapped/support/FixedVectorOf_12a1a60.h), Item380 (unmapped/support/HookedVector_12735a0.h) and
// Item12747a0 (unmapped/support/InlineArray_1274700.h) are views of the same memory without the constructor that the vector needs.
// All text members share one tag, because their text types are unknown.
struct Element144ca90
{
    // Makes an empty element.
    Element144ca90() = default;
    // Presumably takes over what the other element holds. guess: not marked noexcept, like the merged Element1405470.
    Element144ca90(Element144ca90&&);  // callee at 0x13fb6b0, declared only
    // Presumably frees what the element holds.
    ~Element144ca90();  // callee at 0x126ef60, declared only

    std::uint64_t unk000 = 0;                                                // 000
    std::uint64_t unk008 = 0;                                                // 008
    std::uint64_t unk010 = 0;                                                // 010
    bool unk018 = false;                                                     // 018
    std::uint64_t unk020 = 0;                                                // 020
    InlineText130c6e0<0xc7, Text144ca90> unk028;                             // 028
    std::uint64_t unk110 = 0;                                                // 110
    std::uint64_t unk118 = 0;                                                // 118
    std::vector<std::uint64_t, HookAllocator12655f0<std::uint64_t>> unk120;  // 120
    std::uint64_t unk138 = 0;                                                // 138
    std::uint32_t unk140 = 0;                                                // 140
    Maybe144ca90<std::uint64_t> unk148;                                      // 148
    Maybe144ca90<std::uint32_t> unk158;                                      // 158
    Maybe144ca90<Part144ca90> unk160;                                        // 160
    List144ca90 unk240;                                                      // 240
};
static_assert(offsetof(Element144ca90, unk110) == 0x110, "Element144ca90::unk110 offset");
static_assert(offsetof(Element144ca90, unk148) == 0x148, "Element144ca90::unk148 offset");
static_assert(offsetof(Element144ca90, unk158) == 0x158, "Element144ca90::unk158 offset");
static_assert(offsetof(Element144ca90, unk160) == 0x160, "Element144ca90::unk160 offset");
static_assert(offsetof(Element144ca90, unk240) == 0x240, "Element144ca90::unk240 offset");
static_assert(sizeof(Element144ca90) == 0x380, "Element144ca90 size");

// A vector with room for two elements in place, with the move to the heap in a function of its own.
class InlineVector144ca90 : public InlineVector127af60<Element144ca90, 2>
{
public:
    // How many elements fit in place.
    static constexpr std::size_t kInPlace = 2;

    // Appends an element built from nothing and returns it.
    Element144ca90& AddNew();  // compared: 0x144ca90

    // Builds an element from nothing in the last of the a_count places inside the object, counts it and returns it.
    Element144ca90& AddInPlace(std::size_t a_count)
    {
        Element144ca90* const item = ::new (static_cast<void*>(&items[a_count - 1])) Element144ca90();
        ++count;
        return *item;
    }

    // Presumably moves the elements held in place to a heap block for a_size elements.
    // MoveToHeap of the merged class also writes the warning, which AddNew writes itself here.
    void SwitchToHeap144c210(std::size_t a_size);  // callee at 0x144c210, declared only
};
static_assert(sizeof(InlineVector144ca90) == 0x720, "InlineVector144ca90 size");
