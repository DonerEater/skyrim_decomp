// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledString60cb20, data, Entry60cb20, key, name, value, Function60cb20, a_query, a_entries, a_memory, a_byteCount: GUESS(low) STANDIN
// Value60cb20, unk00, unk08, unk10: GUESS(low) STANDIN; its destructor is the shared callee at 0xce7b10
// ArraySize60cb20, Move, count, PointerArray60cb20, Clear, Erase, items, capacity, unk0C, size, a_items, a_to, a_from, a_count, a_itemSize, a_index: GUESS(low) STANDIN; the engine's growable array
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of the engine's growable array, with the element move all arrays share.
class ArraySize60cb20
{
public:
    // Moves a_count elements of a_items from index a_from to index a_to.
    void Move(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

// The engine's growable array of pointers.
template <class T>
class PointerArray60cb20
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
    ArraySize60cb20 size;    // 10
};

static_assert(offsetof(PointerArray60cb20<void>, size) == 0x10, "PointerArray60cb20::size offset");

// A string of the engine's string pool.
class PooledString60cb20
{
public:
    ~PooledString60cb20();  // callee at 0xeb1100

    const char* data;  // 00
};

// The value of an entry.
class Value60cb20
{
public:
    ~Value60cb20();  // callee at 0xce7b10

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// One entry of the list.
struct Entry60cb20
{
    static void operator delete(void* a_memory, std::size_t a_byteCount);  // callee at 0x15a743c

    PooledString60cb20 name;   // 00
    void*              key;    // 08
    Value60cb20        value;  // 10
};
static_assert(offsetof(Entry60cb20, key) == 0x8, "Entry60cb20::key offset");
static_assert(offsetof(Entry60cb20, value) == 0x10, "Entry60cb20::value offset");
static_assert(sizeof(Entry60cb20) == 0x28, "Entry60cb20 size");

void Function60cb20(const Entry60cb20& a_query, PointerArray60cb20<Entry60cb20>& a_entries);  // compared: 0x60cb20
