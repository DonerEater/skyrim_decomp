// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function243060, MemMgr_243060, g_mm_243060, g_mmState_243060, GameFreeRaw_243060, GameFree_243060, SubBlock_243060, Entry_243060: GUESS(low)
#pragma once

#include <cstdint>

struct MemMgr_243060 {
    void Ensure(std::uint32_t* state);
    void Deallocate(void* ptr, bool aligned);
};

extern MemMgr_243060 g_mm_243060;
extern std::uint32_t g_mmState_243060;

inline void GameFreeRaw_243060(void* ptr)
{
    if (g_mmState_243060 != 2u) {
        g_mm_243060.Ensure(&g_mmState_243060);
    }
    g_mm_243060.Deallocate(ptr, false);
}

// noexcept: target exception data has a terminate state covering these calls.
inline void GameFree_243060(void* ptr) noexcept
{
    GameFreeRaw_243060(ptr);
}

struct SubBlock_243060 {
    void* data;
};

struct Entry_243060 {
    std::uint8_t unk00[0x10];
    SubBlock_243060* primary;
    void* secondary;
    std::uint8_t unk20[0x18];
    void* tail;
};

// noexcept: target exception data has a terminate state covering these calls.
void Function243060(Entry_243060* entry) noexcept;
