// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry5fee70, Entry5fee70::Destroy, DeleteEntry5fee70, a_flags, a_entry, owner, g_entries3211b00, Function5fee70, a_owner: GUESS(low) STANDIN; the entry is a 0xb8 byte object, only its first field is read here
// ArraySize5fee70, Move, count, PointerArray5fee70, Clear, Erase, items, capacity, unk0C, size, a_items, a_to, a_from, a_count, a_itemSize, a_index: GUESS(low) STANDIN; the engine's growable array
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of the engine's growable array, with the element move all arrays share.
class ArraySize5fee70
{
public:
    // Moves a_count elements of a_items from index a_from to index a_to.
    void Move(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

// The engine's growable array of pointers.
template <class T>
class PointerArray5fee70
{
public:
    T*& operator[](std::uint32_t a_index) { return items[a_index]; }

    // Empties the array and keeps its block.
    void Clear()
    {
        if (items) {
            size.count = 0;
        }
    }

    // Takes one element out and closes the gap.
    void Erase(std::uint32_t a_index)
    {
        if (size.count == 1) {
            Clear();
        } else {
            size.Move(items, a_index, a_index + 1, size.count - a_index - 1, sizeof(T*));
            --size.count;
        }
    }

    T**           items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArraySize5fee70 size;    // 10
};

static_assert(offsetof(PointerArray5fee70<void>, size) == 0x10, "PointerArray5fee70::size offset");

// One registered entry. The owner it was registered for identifies it.
struct Entry5fee70
{
    // The entry's deleting destructor. The low bit of a_flags also frees the memory.
    Entry5fee70* Destroy(std::uint32_t a_flags);  // callee at 0x5ff3d0

    void* owner;  // 00
};

// Deletes the entry; a null pointer is allowed. guess: the original most likely says `delete` here. A delete expression was tried, with the
// destructor declared only and with its body rebuilt from 0x5ff3d0, and did not match: this function calls the deleting destructor
// as a function of its own. The merged TESObjectCELL_2b8200.h declares one the same way (EXTERIOR_DATA::Destroy).
inline void DeleteEntry5fee70(Entry5fee70* a_entry)
{
    if (a_entry) {
        a_entry->Destroy(1);
    }
}

extern PointerArray5fee70<Entry5fee70> g_entries3211b00;  // data at 0x3211b00

void Function5fee70(void* a_owner);  // compared: 0x5fee70
