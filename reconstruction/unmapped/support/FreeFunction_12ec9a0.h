// Source exposure: mixed (community headers and sibling declarations through bscore/MemoryManager.h and bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function12ec9a0, BSString_12ec9a0, Entry_12ec9a0, FindEntry_12ed340, g_entries_12ec9a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

// Allocates heap objects for this unit from the process memory manager.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct BSString_12ec9a0
{
    // Constructs a string initialized from a_str.
    inline explicit BSString_12ec9a0(const char* a_str) :
        data00(nullptr),
        length08(0),
        capacity0A(0)
    {
        Set(a_str, 0);
    }

    ~BSString_12ec9a0();  // 0x10d6a0

    bool Set(const char* a_str, std::uint32_t a_len = 0);  // 0x10d710

    char*         data00;      // 00
    std::uint16_t length08;    // 08
    std::uint16_t capacity0A;  // 0A
};
static_assert(sizeof(BSString_12ec9a0) == 0x10, "BSString_12ec9a0 size");

struct Entry_12ec9a0
{
    // Initializes key00 and value10 from the provided strings.
    inline Entry_12ec9a0(const char* a_key, const char* a_value) :
        key00(a_key),
        value10(a_value)
    {
    }

    BSString_12ec9a0 key00;    // 00
    BSString_12ec9a0 value10;  // 10
};
static_assert(sizeof(Entry_12ec9a0) == 0x20, "Entry_12ec9a0 size");

extern BSTArray<Entry_12ec9a0*, BSTArrayHeapAllocator> g_entries_12ec9a0;  // 0x3356568

Entry_12ec9a0* FindEntry_12ed340(const char* a_key);                  // 0x12ed340
void           Function12ec9a0(const char* a_key, const char* a_val);  // compared: 0x12ec9a0
