// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MemoryManager: declared and labelled in the included bscore/MemoryManager.h
// BGSDebris_25f9b0, ArrayAllocator_25f9b0, ArrayBase_25f9b0, Array_25f9b0, Entry_25f9b0: GUESS(low) STANDIN
// Function25f9b0, SetName_25ea10, Add_25fae0: GUESS(low)
// a_size, a_name, a_type, a_flag, a_entry, data, capacity, size, type, flag, unk04, unk0C, unk08, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"



struct ArrayAllocator_25f9b0
{
    ArrayAllocator_25f9b0();
    ~ArrayAllocator_25f9b0();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArrayBase_25f9b0
{
    ArrayBase_25f9b0();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// A growable array: storage first, then the element count.
struct Array_25f9b0 : ArrayAllocator_25f9b0, ArrayBase_25f9b0
{
    ~Array_25f9b0();
};
static_assert(sizeof(Array_25f9b0) == 0x18, "array size");

// A named entry on the game heap with two empty arrays.
struct Entry_25f9b0
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Entry_25f9b0() : type(10), flag(false), unk08(nullptr) {}

    void SetName_25ea10(const char* a_name);

    std::uint8_t type;     // 00
    bool flag;             // 01
    void* unk08;           // 08
    Array_25f9b0 first;    // 10
    Array_25f9b0 second;   // 28
};
static_assert(sizeof(Entry_25f9b0) == 0x40, "entry size");

struct BGSDebris_25f9b0
{
    void Add_25fae0(Entry_25f9b0* a_entry);
    Entry_25f9b0* Function25f9b0(std::uint8_t a_type, const char* a_name, bool a_flag);  // compared: 0x25f9b0
};
