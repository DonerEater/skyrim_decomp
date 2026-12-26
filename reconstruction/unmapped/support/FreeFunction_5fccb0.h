// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager_5fccb0, Item_5fccb0, Node_5fccb0, g_memMgrGuard_5fccb0_369ac98, g_memMgr_5fccb0_369a810, Function5fccb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct MemoryManager_5fccb0
{
    void  Ensure_cde810(std::uint32_t* a_guard);                                            // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_alignment, bool a_alignReq);  // callee at 0xcde250

    std::uint8_t unk00;  // 00
};

extern std::uint32_t        g_memMgrGuard_5fccb0_369ac98;  // global at 0x369ac98
extern MemoryManager_5fccb0 g_memMgr_5fccb0_369a810;       // global at 0x369a810

struct Item_5fccb0;

struct Node_5fccb0
{
    // Allocates a list node from the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard_5fccb0_369ac98 != 2u) {
            g_memMgr_5fccb0_369a810.Ensure_cde810(&g_memMgrGuard_5fccb0_369ac98);
        }
        return g_memMgr_5fccb0_369a810.Allocate_cde250(a_size, 0u, false);
    }

    // Initializes the node with a_first, a shared pointer copy, and a null next link.
    Node_5fccb0(void* a_first, std::shared_ptr<Item_5fccb0> a_ptr) :
        first00(a_first),
        ptr08(a_ptr),
        next18(nullptr)
    {}

    void*                        first00;  // 00
    std::shared_ptr<Item_5fccb0> ptr08;    // 08
    Node_5fccb0*                 next18;   // 18
};
static_assert(sizeof(Node_5fccb0) == 0x20, "Node_5fccb0 size");
static_assert(offsetof(Node_5fccb0, ptr08) == 0x08, "Node_5fccb0::ptr08 offset");
static_assert(offsetof(Node_5fccb0, next18) == 0x18, "Node_5fccb0::next18 offset");

void Function5fccb0(void* a_first, std::shared_ptr<Item_5fccb0> a_ptr, Node_5fccb0** a_listHead);  // compared: 0x5fccb0
