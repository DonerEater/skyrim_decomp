// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MemMgr_5fce10, Node_5fce10, g_memMgr_5fce10, g_memState_5fce10, Function5fce10, Instance, Init, Allocate, unk00, item, next, a_state, a_size, a_alignment, a_aligned, a_item, a_listHead: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct MemMgr_5fce10
{
    static MemMgr_5fce10& Instance();
    void  Init(std::uint32_t* a_state);  // external: 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment,
                   bool a_aligned);  // external: 0xcde250

    std::uint64_t unk00;  // 00
};

extern MemMgr_5fce10 g_memMgr_5fce10;    // external: 0x369a810
extern std::uint32_t g_memState_5fce10;  // external: 0x369ac98

inline MemMgr_5fce10& MemMgr_5fce10::Instance()
{
    if (g_memState_5fce10 != 2) {
        g_memMgr_5fce10.Init(&g_memState_5fce10);
    }
    return g_memMgr_5fce10;
}

struct Node_5fce10
{
    static void* operator new(std::size_t a_size)
    {
        return MemMgr_5fce10::Instance().Allocate(a_size, 0, false);
    }

    explicit Node_5fce10(std::shared_ptr<void> a_item) : item(a_item), next(nullptr) {}

    std::shared_ptr<void> item;  // 00
    Node_5fce10*          next;  // 10
};
static_assert(offsetof(Node_5fce10, next) == 0x10, "Node_5fce10::next offset");
static_assert(sizeof(Node_5fce10) == 0x18, "Node_5fce10 size");

void Function5fce10(std::shared_ptr<void> a_item, Node_5fce10** a_listHead);  // compared: 0x5fce10
