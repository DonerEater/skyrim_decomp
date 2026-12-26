// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_5673f0, g_count_5673f0, g_items_5673f0, g_extra_5673f0, g_memMgr_5673f0, g_memState_5673f0, InitMemMgr_5673f0, ReleaseBlock_5673f0, FreeMem_5673f0, Function5673f0: GUESS(low)
#pragma once

#include <cstdint>

struct MemMgr_5673f0
{
    std::uint8_t unk00[0x08];
};

extern std::uint32_t g_count_5673f0;
extern void** g_items_5673f0;
extern void* g_extra_5673f0;
extern MemMgr_5673f0 g_memMgr_5673f0;
extern std::uint32_t g_memState_5673f0;

void InitMemMgr_5673f0(MemMgr_5673f0* a_mgr, std::uint32_t* a_state);
void ReleaseBlock_5673f0(MemMgr_5673f0* a_mgr, void* a_ptr, bool a_aligned);

// Initializes the memory manager singleton if needed and releases a_ptr; noexcept matches the target __std_terminate unwind state.
inline void FreeMem_5673f0(void* a_ptr) noexcept
{
    if (g_memState_5673f0 != 2u) {
        InitMemMgr_5673f0(&g_memMgr_5673f0, &g_memState_5673f0);
    }
    ReleaseBlock_5673f0(&g_memMgr_5673f0, a_ptr, false);
}

void Function5673f0();
