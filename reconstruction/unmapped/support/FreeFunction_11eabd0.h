// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemManager_11eabd0, g_memManager_11eabd0, g_memManagerState_11eabd0, Item_11eabd0, CopyBytes_11eabd0, ArrayOwner_11eabd0, Function11eabd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemManager_11eabd0
{
public:
    static MemManager_11eabd0& Instance();
    void SetUpOnce(std::uint32_t* a_state);  // callee at 0xcde810
    void Deallocate(void* a_ptr, bool a_alignmentRequired);  // callee at 0xcde6a0
};

extern MemManager_11eabd0 g_memManager_11eabd0;       // global at 0x369a810
extern std::uint32_t      g_memManagerState_11eabd0;  // global at 0x369ac98

inline MemManager_11eabd0& MemManager_11eabd0::Instance()
{
    if (g_memManagerState_11eabd0 != 2) {
        g_memManager_11eabd0.SetUpOnce(&g_memManagerState_11eabd0);
    }
    return g_memManager_11eabd0;
}

struct Item_11eabd0
{
    static void operator delete[](void* a_ptr)
    {
        MemManager_11eabd0::Instance().Deallocate(a_ptr, false);
    }

    std::uint32_t value;  // 00
};
static_assert(sizeof(Item_11eabd0) == 0x04, "Item_11eabd0 size");

extern "C" void CopyBytes_11eabd0(void* a_dst, std::uint32_t a_dstSize, const void* a_src, std::uint32_t a_srcSize);  // callee at 0x10c240

struct ArrayOwner_11eabd0
{
    std::uint64_t unk00[3];  // 00
    Item_11eabd0* items;     // 18
    std::uint16_t unk20;     // 20
    std::uint16_t count22;   // 22
    std::uint32_t unk24;     // 24
    std::uint64_t unk28[3];  // 28
    std::uint16_t cursor40;  // 40
};
static_assert(offsetof(ArrayOwner_11eabd0, items) == 0x18, "ArrayOwner_11eabd0::items offset");
static_assert(offsetof(ArrayOwner_11eabd0, count22) == 0x22, "ArrayOwner_11eabd0::count22 offset");
static_assert(offsetof(ArrayOwner_11eabd0, cursor40) == 0x40, "ArrayOwner_11eabd0::cursor40 offset");

void Function11eabd0(ArrayOwner_11eabd0* a_self, std::uint16_t a_index);  // compared: 0x11eabd0
