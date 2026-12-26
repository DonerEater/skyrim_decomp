// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_39b240, Obj_39b240, g_memInit_39b240, g_memMgr_39b240, EnsureMemMgr_39b240, AllocMem_39b240, FreeMem_39b240, Function39b240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_39b240 {
    std::uint64_t field00;
};

extern std::uint32_t g_memInit_39b240;
extern MemMgr_39b240 g_memMgr_39b240;

void EnsureMemMgr_39b240(MemMgr_39b240* mgr, std::uint32_t* state);
void* AllocMem_39b240(MemMgr_39b240* mgr, std::size_t size, std::uint32_t align, bool alignReq);
void FreeMem_39b240(MemMgr_39b240* mgr, void* ptr, bool aligned);

inline void* operator new[](std::size_t size)
{
    if (g_memInit_39b240 != 2u) {
        EnsureMemMgr_39b240(&g_memMgr_39b240, &g_memInit_39b240);
    }
    return AllocMem_39b240(&g_memMgr_39b240, size, 0u, false);
}

inline void operator delete[](void* ptr)
{
    if (g_memInit_39b240 != 2u) {
        EnsureMemMgr_39b240(&g_memMgr_39b240, &g_memInit_39b240);
    }
    FreeMem_39b240(&g_memMgr_39b240, ptr, false);
}

struct Obj_39b240 {
    std::uint8_t unk00[0x10];
    void** items;
    std::uint32_t count;
};
static_assert(offsetof(Obj_39b240, items) == 0x10, "items offset");
static_assert(offsetof(Obj_39b240, count) == 0x18, "count offset");

void Function39b240(Obj_39b240* obj, void* item);  // compared: 0x39b240
