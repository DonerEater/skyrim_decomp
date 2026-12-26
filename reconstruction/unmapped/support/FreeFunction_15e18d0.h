// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e18d0, CountBlock15e18d0, CountedEntry15e18d0, Entry15e18d0, Array15e18d0, g_countedArray_15e18d0, g_entryArray_15e18d0, Release, Clear, Free, data, capacity, unk0C, count, object, rep, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

struct CountBlock15e18d0
{
    // noexcept: target 0x15e18d0 has no EH handler in unwind data around the destructor loop calling 0x10bd30.
    void Release() noexcept;  // external callee: 0x10bd30
};

struct CountedEntry15e18d0
{
    // Releases the associated control block if non-null.
    ~CountedEntry15e18d0()
    {
        if (rep) {
            rep->Release();
        }
    }

    void*              object;  // 00
    CountBlock15e18d0* rep;     // 08
};
static_assert(sizeof(CountedEntry15e18d0) == 0x10, "CountedEntry15e18d0 size");

struct Entry15e18d0
{
    ~Entry15e18d0();  // external callee: 0x15bdb80

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x168]; // 08
};
static_assert(sizeof(Entry15e18d0) == 0x170, "Entry15e18d0 size");

template <class T>
struct Array15e18d0
{
    void Free();  // external callee: 0xce0ed0

    // Destroys all elements in the buffer, frees storage, and resets count to zero.
    void Clear()
    {
        if (data) {
            const std::uint32_t n = count;
            T* item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < n; ++i) {
                item->~T();
                ++item;
            }
            Free();
            count = 0;
        }
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(sizeof(Array15e18d0<Entry15e18d0>) == 0x18, "Array15e18d0 size");

extern Array15e18d0<CountedEntry15e18d0> g_countedArray_15e18d0;
extern Array15e18d0<Entry15e18d0>        g_entryArray_15e18d0;

// guess: clears both global arrays and releases all held entries.
void Function15e18d0();  // compared: 0x15e18d0
