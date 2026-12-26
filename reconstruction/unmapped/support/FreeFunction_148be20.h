// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function148be20, RefObj_148be20, RefPtr_148be20, RefArray_148be20, g_memInitState_148be20, g_memManager_148be20, InitMemoryManager_148be20, AllocMemory_148be20, CopyBytes_148be20, FreeMemory_148be20, a_array, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_148be20
{
    long refCount;
};

struct RefPtr_148be20
{
    RefObj_148be20* ptr;
};

struct RefArray_148be20
{
    std::uint32_t size;
    std::uint32_t capacity;
    union
    {
        RefPtr_148be20  single;
        RefPtr_148be20* data;
    };
};
static_assert(offsetof(RefArray_148be20, data) == 0x8, "RefArray_148be20::data offset");

extern std::uint32_t g_memInitState_148be20;
extern std::uint8_t  g_memManager_148be20;

void  InitMemoryManager_148be20(void* a_manager, std::uint32_t* a_state);
void* AllocMemory_148be20(void* a_manager, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
int   CopyBytes_148be20(void* a_dest, std::size_t a_destSize, const void* a_src, std::size_t a_count);
void  FreeMemory_148be20(void* a_ptr);

void Function148be20(RefArray_148be20* a_array, const RefPtr_148be20* a_item);  // compared: 0x148be20
