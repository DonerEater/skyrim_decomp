// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapFree_df1b40, g_heap_df1b40_3275ae0, ListNode_df1b40, ActiveEntry_df1b40, ActiveList_df1b40, PoolPage_df1b40, PagePool_df1b40, PoolOwner_df1b40, ResetPhase_df1c30, RemoveNode_df22c0, Functiondf1b40: GUESS(low); clears a linked list and frees two paged block pools
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapFree_df1b40
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Free(void* ptr);  // slot 12 (0x60)
};

extern HeapFree_df1b40* g_heap_df1b40_3275ae0;  // data at 0x3275ae0

struct ListNode_df1b40
{
    ListNode_df1b40* prev;
    ListNode_df1b40* next;
};

struct ActiveEntry_df1b40 : ListNode_df1b40
{
};

struct ActiveList_df1b40
{
    // Returns true when no entries are linked into the sentinel list.
    bool IsEmpty() const
    {
        return sentinel.next == &sentinel;
    }

    // Returns the first linked entry in the list.
    ActiveEntry_df1b40* GetFirst() const
    {
        return static_cast<ActiveEntry_df1b40*>(sentinel.next);
    }

    ListNode_df1b40 sentinel;
};

template <std::size_t NextOffset>
struct PoolPage_df1b40
{
    std::uint8_t data[NextOffset];
    PoolPage_df1b40* next;
};

template <std::size_t NextOffset>
struct PagePool_df1b40
{
    // Frees every chained page in this pool and resets its tracking state.
    void FreeAll()
    {
        PoolPage_df1b40<NextOffset>* page = head;
        while (page)
        {
            PoolPage_df1b40<NextOffset>* next = page->next;
            g_heap_df1b40_3275ae0->Free(page);
            page = next;
        }
        head = nullptr;
        tail = nullptr;
        current = nullptr;
        freeCount = 0x7Fu;
    }

    PoolPage_df1b40<NextOffset>* head;
    PoolPage_df1b40<NextOffset>* tail;
    std::uint32_t freeCount;
    std::uint32_t unknown14;
    void* current;
};

class PoolOwner_df1b40
{
public:
    // Resets internal state, unlinks all list nodes, and frees both page pools.
    void Functiondf1b40();  // compared: 0xdf1b40

private:
    std::uint8_t unknown00[0x38];
    PagePool_df1b40<0x17D0> smallPool;
    std::uint8_t unknown58[0x18];
    ActiveList_df1b40 activeList;
    PagePool_df1b40<0x27B0> largePool;
};

void ResetPhase_df1c30(PoolOwner_df1b40* owner);  // external: 0xdf1c30
void RemoveNode_df22c0(PoolOwner_df1b40* owner, ActiveEntry_df1b40* node);  // external: 0xdf22c0
