// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BufferOwner_12ebae0, g_memMgrState_369ac98, g_memMgr_369a810, MemMgrEnsure_cde810, MemMgrFree_cde6a0, FreeBuffer_12ebae0, buffers, auxBuffers, mainBuffer, a_mgr, a_state, a_ptr, a_aligned, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

extern std::uint32_t g_memMgrState_369ac98;  // external: 0x369ac98
extern std::uint8_t  g_memMgr_369a810[];     // external: 0x369a810

void MemMgrEnsure_cde810(void* a_mgr, std::uint32_t* a_state);                  // external: 0xcde810
void MemMgrFree_cde6a0(void* a_mgr, void* a_ptr, bool a_aligned);               // external: 0xcde6a0

// noexcept: the target's exception data has a terminate state covering the memory manager calls
inline void FreeBuffer_12ebae0(void* a_ptr) noexcept
{
    if (g_memMgrState_369ac98 != 2u) {
        MemMgrEnsure_cde810(g_memMgr_369a810, &g_memMgrState_369ac98);
    }
    MemMgrFree_cde6a0(g_memMgr_369a810, a_ptr, false);
}

struct BufferOwner_12ebae0
{
    ~BufferOwner_12ebae0();  // compared: 0x12ebae0

    std::vector<void*> buffers;     // 00
    std::vector<void*> auxBuffers;  // 18
    void*              mainBuffer;  // 30
};
static_assert(offsetof(BufferOwner_12ebae0, auxBuffers) == 0x18, "BufferOwner_12ebae0::auxBuffers offset");
static_assert(offsetof(BufferOwner_12ebae0, mainBuffer) == 0x30, "BufferOwner_12ebae0::mainBuffer offset");
