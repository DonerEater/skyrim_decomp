// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneb93b0, Heap_eb93b0, Owner_eb93b0, g_heapState_eb93b0, g_heap_eb93b0, Init_cde810, Free_cde6a0, GetSingleton, Free, unk00, count1A0, unk1A4, flags208, unk209, buf220, list228, a_state, a_memory, a_aligned, a_self, a_keepArrays: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_eb93b0;

extern std::uint32_t g_heapState_eb93b0;  // data at 0x369ac98
extern Heap_eb93b0   g_heap_eb93b0;       // data at 0x369a810

struct Heap_eb93b0
{
    void Init_cde810(std::uint32_t* a_state);          // callee at 0xcde810
    void Free_cde6a0(void* a_memory, bool a_aligned);  // callee at 0xcde6a0

    static Heap_eb93b0* GetSingleton()
    {
        if (g_heapState_eb93b0 != 2u) {
            g_heap_eb93b0.Init_cde810(&g_heapState_eb93b0);
        }
        return &g_heap_eb93b0;
    }

    // noexcept: terminates on throw at the deallocation sites
    static void Free(void* a_memory) noexcept
    {
        GetSingleton()->Free_cde6a0(a_memory, false);
    }

    std::uint64_t unk00;  // 00
};

struct Owner_eb93b0
{
    std::uint8_t  unk00[0x1A0];   // 000..19F
    std::uint32_t count1A0;       // 1A0
    std::uint8_t  unk1A4[0x64];   // 1A4..207
    std::uint8_t  flags208;       // 208
    std::uint8_t  unk209[0x17];   // 209..21F
    void*         buf220;         // 220
    void**        list228;        // 228
};
static_assert(offsetof(Owner_eb93b0, count1A0) == 0x1A0, "Owner_eb93b0::count1A0 offset");
static_assert(offsetof(Owner_eb93b0, flags208) == 0x208, "Owner_eb93b0::flags208 offset");
static_assert(offsetof(Owner_eb93b0, buf220) == 0x220, "Owner_eb93b0::buf220 offset");
static_assert(offsetof(Owner_eb93b0, list228) == 0x228, "Owner_eb93b0::list228 offset");

void Functioneb93b0(Owner_eb93b0* a_self, bool a_keepArrays);  // compared: 0xeb93b0
