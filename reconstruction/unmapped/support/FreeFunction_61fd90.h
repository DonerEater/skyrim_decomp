// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function61fd90, MemMgr61fd90, Elem61fd90, Arr61fd90, Move61fd90, Free61fd90, g_memInit_61fd90, g_memMgr_61fd90, Init, Deallocate, ptr, data00, unk08, size10, a_arr, a_index, a_state, a_ptr, a_aligned, a_sizePtr, a_data, a_dst, a_src, a_count, a_elemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr61fd90
{
    void Init(std::uint32_t* a_state);
    void Deallocate(void* a_ptr, bool a_aligned);
};

extern std::uint32_t g_memInit_61fd90;
extern MemMgr61fd90  g_memMgr_61fd90;

inline void Free61fd90(void* a_ptr)
{
    if (g_memInit_61fd90 != 2u) {
        g_memMgr_61fd90.Init(&g_memInit_61fd90);
    }
    g_memMgr_61fd90.Deallocate(a_ptr, false);
}

// Owning pointer slot whose destructor returns its block to the game memory manager.
struct Elem61fd90
{
    ~Elem61fd90()
    {
        void* const block = ptr;
        Free61fd90(block);
    }

    void* ptr;  // 00
};
static_assert(sizeof(Elem61fd90) == 0x08, "Elem61fd90 size");

struct Arr61fd90
{
    Elem61fd90*   data00;  // 00
    std::uint64_t unk08;   // 08
    std::uint32_t size10;  // 10
};
static_assert(offsetof(Arr61fd90, size10) == 0x10, "Arr61fd90::size10 offset");

void Move61fd90(std::uint32_t* a_sizePtr, void* a_data, std::uint32_t a_dst, std::uint32_t a_src,
    std::uint32_t a_count, std::uint32_t a_elemSize);

void Function61fd90(Arr61fd90* a_arr, std::uint32_t a_index);  // compared: 0x61fd90
