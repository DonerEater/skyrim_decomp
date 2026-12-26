// Source exposure: mixed (the pinned image and community function boundaries, through BSTArrayResizeConstruct.h; the pinned image listing).
// Code origin: the resize body follows the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp) and ResizeOwningArray (pull request 4108 at 37670cbba4, unmapped/support/FreeFunction_932450.cpp, same contributor, CC0-1.0); the array is a stand-in written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array12b11f0, Function12b11f0, Entry, ConstructRange, DestroyRange, Allocate, Reallocate, GetEntries, a_array, a_newSize, a_capacity, a_start, a_count: GUESS(low) STANDIN; original names are unknown
// Function1326550, Text1326550, Array12af040, Function12af040, Table_12af5c0, Function12af5c0, BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/BSTArrayResizeConstruct.h"
#include "FreeFunction_12af040.h"
#include "FreeFunction_12af5c0.h"
#include "FreeFunction_1326550.h"

// An array in heap storage. An entry holds two pointers, a mode and two texts; its class carries the name that the
// merged unit gave the constructor.
struct Array12b11f0 : BSTArrayHeap
{
    using Entry = Function1326550;

    // Gets storage for a_capacity entries.
    bool Allocate(std::uint32_t a_capacity) { return ArrayAlloc_ce0cd0(this, a_capacity, sizeof(Entry)); }
    // Gets larger storage and keeps the present entries.
    bool Reallocate(std::uint32_t a_capacity) { return ArrayRealloc_ce0d50(this, a_capacity, size, 0, 0, sizeof(Entry)); }

    // Constructs a_count entries from index a_start. The merged declaration names a type of its own for the same array.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Function12af040(reinterpret_cast<Array12af040*>(this), a_start, a_count);
    }

    // Destroys a_count entries from index a_start; see ConstructRange about the type.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Function12af5c0(reinterpret_cast<Table_12af5c0*>(this), a_start, a_count);
    }

    // The storage of the array.
    Entry* GetEntries() { return static_cast<Entry*>(data); }
};
static_assert(sizeof(Array12b11f0::Entry) == 0x38, "Array12b11f0::Entry size");
static_assert(offsetof(Array12b11f0::Entry, left) == 0x18, "Array12b11f0::Entry::left offset");
static_assert(offsetof(Array12b11f0::Entry, right) == 0x28, "Array12b11f0::Entry::right offset");
static_assert(offsetof(Array12b11f0, capacity) == 0x8, "Array12b11f0::capacity offset");
static_assert(offsetof(Array12b11f0, size) == 0x10, "Array12b11f0::size offset");

// Returns false, leaving the size alone, only when the storage could not grow.
bool Function12b11f0(Array12b11f0* a_array, std::uint32_t a_newSize);  // compared: 0x12b11f0
