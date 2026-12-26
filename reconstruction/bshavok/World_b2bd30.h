// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_b2bd30, RemoveReference, Entry_b2bd30, Reset, unk00, ref, EntryArray_b2bd30, Clear, data, size, Island_b2bd30, Cleanup, unk00Island, ptr10, entries, World_b2bd30, ClearIslands, unk00World, islands, numIslands, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Reference-counted object released during island clearing.
class RefObj_b2bd30
{
public:
    void RemoveReference() const;  // callee at 0xaa2770
};

// 24-byte island entry holding a reference pointer at offset 0x10.
struct Entry_b2bd30
{
    // Releases the stored reference and clears the pointer.
    void Reset()
    {
        if (ref) {
            ref->RemoveReference();
        }
        ref = nullptr;
    }

    std::uint8_t   unk00[0x10];  // 00
    RefObj_b2bd30* ref;          // 10
};
static_assert(sizeof(Entry_b2bd30) == 0x18, "Entry_b2bd30 size");

// Array of island entries cleared in reverse order.
struct EntryArray_b2bd30
{
    // Resets all entries from back to front and sets size to zero.
    void Clear()
    {
        Entry_b2bd30* items = data;
        for (std::int32_t i = size - 1; i >= 0; --i) {
            items[i].Reset();
        }
        size = 0;
    }

    Entry_b2bd30* data;  // 00
    std::int32_t  size;  // 08
};

// Simulation island holding an array of entries and an optional cleanup pointer.
class Island_b2bd30
{
public:
    void Cleanup(void* a_arg);  // callee at 0xb2b9f0

    std::uint8_t    unk00Island[0x10];  // 00
    void*           ptr10;              // 10
    EntryArray_b2bd30 entries;          // 18
};
static_assert(offsetof(Island_b2bd30, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(Island_b2bd30, entries) == 0x18, "entries offset");

// Container owning an array of island pointers.
class World_b2bd30
{
public:
    // Releases all entry references across all islands and runs optional island cleanup.
    void ClearIslands(void* a_arg);  // compared: 0xb2bd30

    std::uint8_t    unk00World[0x10];  // 00
    Island_b2bd30** islands;           // 10
    std::int32_t    numIslands;        // 18
};
static_assert(offsetof(World_b2bd30, islands) == 0x10, "islands offset");
static_assert(offsetof(World_b2bd30, numIslands) == 0x18, "numIslands offset");
