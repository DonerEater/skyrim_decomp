// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_ce3ca0, Buffer_ce3ca0, g_memMgrGuard_ce3ca0_369ac98, g_memMgr_ce3ca0_369a810, operator new[], Functionce3ca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager_ce3ca0
{
    void  Ensure_cde810(std::uint32_t* a_guard);                                            // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_alignment, bool a_alignReq);  // callee at 0xcde250

    std::uint8_t unk00;  // 00
};

extern std::uint32_t        g_memMgrGuard_ce3ca0_369ac98;  // global at 0x369ac98
extern MemoryManager_ce3ca0 g_memMgr_ce3ca0_369a810;       // global at 0x369a810

// Allocates an array block from the game memory manager.
inline void* operator new[](std::size_t a_size)
{
    if (g_memMgrGuard_ce3ca0_369ac98 != 2u) {
        g_memMgr_ce3ca0_369a810.Ensure_cde810(&g_memMgrGuard_ce3ca0_369ac98);
    }
    return g_memMgr_ce3ca0_369a810.Allocate_cde250(a_size, 0u, false);
}

struct Buffer_ce3ca0
{
    float*        values00;  // 00
    std::uint64_t unk08[6];  // 08
    std::uint8_t  count38;   // 38
    std::uint8_t  flag39;    // 39
};
static_assert(offsetof(Buffer_ce3ca0, count38) == 0x38, "Buffer_ce3ca0::count38 offset");
static_assert(offsetof(Buffer_ce3ca0, flag39) == 0x39, "Buffer_ce3ca0::flag39 offset");

void Functionce3ca0(Buffer_ce3ca0* a_self);  // compared: 0xce3ca0
