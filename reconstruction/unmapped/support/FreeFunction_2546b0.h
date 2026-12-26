// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_memMgrInitState_2546b0, g_memMgr_2546b0, MemMgrEnsure_2546b0, MemMgrAlloc_2546b0, ListNode_2546b0, ListOwner_2546b0, Function2546b0: GUESS(low)
// item, next, unk00, head, unk18, count1C, AddTail, a_self, a_state, a_size, a_align, a_alignReq, a_item, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_memMgrInitState_2546b0;
extern std::uint8_t g_memMgr_2546b0[1];
extern void MemMgrEnsure_2546b0(void* a_self, std::uint32_t* a_state);
extern void* MemMgrAlloc_2546b0(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);

struct ListNode_2546b0
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrInitState_2546b0 != 2u) {
            MemMgrEnsure_2546b0(g_memMgr_2546b0, &g_memMgrInitState_2546b0);
        }
        return MemMgrAlloc_2546b0(g_memMgr_2546b0, a_size, 0u, false);
    }

    inline explicit ListNode_2546b0(void* a_item)
        : item(a_item)
        , next(nullptr)
    {}

    inline void AddTail(void* a_item)
    {
        ListNode_2546b0* tail = this;
        for (ListNode_2546b0* cur = tail->next; cur != nullptr; cur = cur->next) {
            tail = cur;
        }
        if (tail->item != nullptr) {
            tail->next = new ListNode_2546b0(a_item);
        } else {
            tail->item = a_item;
        }
    }

    void* item;
    ListNode_2546b0* next;
};
static_assert(sizeof(ListNode_2546b0) == 0x10, "ListNode_2546b0 size");
static_assert(offsetof(ListNode_2546b0, next) == 0x08, "ListNode_2546b0::next offset");

struct ListOwner_2546b0
{
    std::uint64_t unk00;
    ListNode_2546b0 head;
    std::uint32_t unk18;
    std::uint32_t count1C;
};
static_assert(offsetof(ListOwner_2546b0, head) == 0x08, "ListOwner_2546b0::head offset");
static_assert(offsetof(ListOwner_2546b0, count1C) == 0x1C, "ListOwner_2546b0::count1C offset");

// Appends a_item to a_owner's singly linked list if non-null and not already present, incrementing count1C.
bool Function2546b0(ListOwner_2546b0* a_owner, void* a_item);  // compared: 0x2546b0
