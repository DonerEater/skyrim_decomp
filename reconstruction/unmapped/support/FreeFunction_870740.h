// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function870740: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_memMgrGuard_870740;
extern std::uint8_t  g_memMgr_870740[];

void  EnsureMemMgr_870740(void* a_mgr, std::uint32_t* a_guard);
void* AllocMemMgr_870740(void* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct SubObjA_870740;
struct SubObjB_870740;

struct ThreadContext_870740
{
    std::uint8_t    unk000[0x138];
    SubObjA_870740* subA138;
    std::uint8_t    unk140[0x18];
    SubObjB_870740* subB158;
};

extern __declspec(thread) ThreadContext_870740* g_tlsContext_870740;

struct Item_870740
{
    Item_870740(SubObjB_870740* a_subB, ThreadContext_870740* a_ctx);

    void Init(SubObjA_870740* a_subA);

    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard_870740 != 2u) {
            EnsureMemMgr_870740(g_memMgr_870740, &g_memMgrGuard_870740);
        }
        return AllocMemMgr_870740(g_memMgr_870740, a_size, 0, false);
    }

    void*        unk000;
    std::uint8_t unk008[0x190];
};
static_assert(sizeof(Item_870740) == 0x198, "Item_870740 size");

struct LoadBuffer_870740
{
    void          LoadDataEndian(void* a_dst, std::uint32_t a_size, std::uint32_t a_elemSize);
    std::uint32_t LoadCount();
};

void LoadItem_870740(LoadBuffer_870740* a_buf, Item_870740* a_item);

struct Owner_870740
{
    bool Allocate(std::uint32_t a_cap, std::uint32_t a_elemSize);
    bool Grow(std::uint32_t a_newCap, std::uint32_t a_oldSize, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_elemSize);

    Item_870740** data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
    std::uint32_t size10;
    std::uint32_t unk14;
    std::uint32_t header18;
};

void Function870740(Owner_870740* a_self, LoadBuffer_870740* a_buf);  // compared: 0x870740
