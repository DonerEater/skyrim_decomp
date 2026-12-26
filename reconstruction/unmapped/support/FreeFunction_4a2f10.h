// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a2f10, Node4a2f10, MemMgr4a2f10, ClearList4a2f10, InitMemMgr4a2f10, AcquireMem4a2f10, g_memMgr_4a2f10, g_memMgrState_4a2f10, item00, next08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr4a2f10
{
    std::uint8_t unk00[0x08];
};

extern MemMgr4a2f10 g_memMgr_4a2f10;
extern std::uint32_t g_memMgrState_4a2f10;

// Initializes the global memory manager instance when its state is not ready.
extern void InitMemMgr4a2f10(MemMgr4a2f10* a_mgr, std::uint32_t* a_state);

// Requests a_size bytes from a_mgr with alignment parameters a_align and a_aligned.
extern void* AcquireMem4a2f10(MemMgr4a2f10* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct Node4a2f10
{
    void* item00;
    Node4a2f10* next08;

    // Constructs a list node holding a_item and a null next pointer.
    explicit Node4a2f10(void* a_item) : item00(a_item), next08(nullptr) {}

    // Obtains storage for a Node4a2f10 from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_4a2f10 != 2u) {
            InitMemMgr4a2f10(&g_memMgr_4a2f10, &g_memMgrState_4a2f10);
        }
        return AcquireMem4a2f10(&g_memMgr_4a2f10, a_size, 0u, false);
    }
};
static_assert(offsetof(Node4a2f10, item00) == 0x00, "Node4a2f10::item00 offset");
static_assert(offsetof(Node4a2f10, next08) == 0x08, "Node4a2f10::next08 offset");
static_assert(sizeof(Node4a2f10) == 0x10, "Node4a2f10 size");

// Clears all nodes in a_list before copying new items into it.
extern void ClearList4a2f10(Node4a2f10* a_list);

// Clears a_dst and appends every non-null item from the singly linked list a_src.
void Function4a2f10(Node4a2f10* a_dst, const Node4a2f10* a_src);
