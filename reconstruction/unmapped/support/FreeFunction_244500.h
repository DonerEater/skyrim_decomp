// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function244500, Heap_244500, g_heapState_244500, g_heap_244500, Init_cde810, Allocate_cde250, Free_cde6a0, GetSingleton, Allocate, Free, unk00, a_state, a_size, a_alignment, a_aligned, a_memory, a_unused, a_buf: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Heap_244500;

extern std::uint32_t g_heapState_244500;  // data at 0x369ac98
extern Heap_244500   g_heap_244500;       // data at 0x369a810

struct Heap_244500
{
    void  Init_cde810(std::uint32_t* a_state);                                          // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
    void  Free_cde6a0(void* a_memory, bool a_aligned);                                  // callee at 0xcde6a0

    static Heap_244500* GetSingleton()
    {
        if (g_heapState_244500 != 2u) {
            g_heap_244500.Init_cde810(&g_heapState_244500);
        }
        return &g_heap_244500;
    }

    static void* Allocate(std::size_t a_size)
    {
        return GetSingleton()->Allocate_cde250(a_size, 0u, false);
    }

    // noexcept: terminates on throw at the deallocation site
    static void Free(void* a_memory) noexcept
    {
        GetSingleton()->Free_cde6a0(a_memory, false);
    }

    std::uint64_t unk00;  // 00
};

bool Function244500(void* a_unused, std::uint8_t* a_buf, std::uint32_t* a_size);  // compared: 0x244500
