// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_a_f4.cpp:9
// BSTObjectArena1250680: GUESS(low) STANDIN; BSTObjectArena in the sibling, the suffix is the address
// BSTObjectArena::Page, BSTObjectArena::aItems, BSTObjectArena::pNext, BSTObjectArena::RemoveHeadPage, BSTObjectArena::ClearFront, BSTObjectArena::Clear, BSTObjectArena::pHead, BSTObjectArena::ppTail, BSTObjectArena::pCurr, BSTObjectArena::pAvail, BSTObjectArena::pCurrAddPos, BSTObjectArena::pCurrHeadPos, BSTObjectArena::Size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArenaAllocator1250680, ArenaAllocator1250680::Deallocate, ArenaAllocator1250680::heap: GUESS(low) STANDIN; the allocator base, only what the code uses
// ArenaItem1250680, ArenaItem1250680::object, unk00, unk30: GUESS(low) STANDIN; the item type is not identified
// Counted1250680, Counted1250680::Destroy, Counted1250680::refCount, CountedPointer1250680, CountedPointer1250680::held: GUESS(low) STANDIN; the counted object and the smart pointer to it
// a_memory, a_freeMemory, left, next: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The heap that the pages of an arena come from.
class ArenaAllocator1250680
{
public:
    void Deallocate(void* a_memory);  // callee at 0xce3f90

    void* heap;  // 00
};

// An object that several owners share.
class Counted1250680
{
public:
    virtual ~Counted1250680();  // 00
    virtual void Destroy();     // 01

    long refCount;  // 08
};

// Holds one reference to a shared object.
class CountedPointer1250680
{
public:
    ~CountedPointer1250680()
    {
        Counted1250680* const object = held;
        if (object) {
            // Several threads share the count; the last owner destroys the object.
            const long left = _InterlockedDecrement(&object->refCount);
            if (left == 0) {
                object->Destroy();
            }
        }
    }

private:
    Counted1250680* held;  // 00
};

// An item of the arena; only its smart pointer matters when it is destroyed.
struct ArenaItem1250680
{
    std::uint64_t unk00[5];        // 00
    CountedPointer1250680 object;  // 28
    std::uint64_t unk30[4];        // 30
};
static_assert(sizeof(ArenaItem1250680) == 0x50, "ArenaItem1250680 size");

// A queue of items in linked pages: items leave at the head, emptied pages are kept or freed.
template <class T, class Alloc, std::uint32_t N>
class BSTObjectArena1250680 : public Alloc
{
public:
    struct Page
    {
        T aItems[N];
        Page* pNext;
    };

    // Destroys all items and takes all pages out of use; with the flag set their memory is freed.
    void Clear(bool a_freeMemory);  // compared: 0x1250680

private:
    // Takes the first page out of the queue and frees it or keeps it for later.
    void RemoveHeadPage(bool a_freeMemory)
    {
        Page* const next = pHead->pNext;
        if (pHead == pCurr) {
            pCurrAddPos = nullptr;
            pCurrHeadPos = nullptr;
            ppTail = &pHead;
            pCurr = nullptr;
        } else {
            pCurrHeadPos = next->aItems;
        }
        if (a_freeMemory) {
            this->Deallocate(pHead);
        } else {
            pHead->pNext = pAvail;
            pAvail = pHead;
        }
        pHead = next;
    }

    // Destroys the first item; its page goes when that was the last item on it.
    void ClearFront(bool a_freeMemory)
    {
        pCurrHeadPos->~T();
        ++pCurrHeadPos;
        if (pCurrHeadPos >= pHead->aItems + N) {
            RemoveHeadPage(a_freeMemory);
        }
        --Size;
    }

    Page* pHead;         // 08
    Page** ppTail;       // 10
    Page* pCurr;         // 18
    Page* pAvail;        // 20
    T* pCurrAddPos;      // 28
    T* pCurrHeadPos;     // 30
    std::uint32_t Size;  // 38
};
static_assert(sizeof(BSTObjectArena1250680<ArenaItem1250680, ArenaAllocator1250680, 256>) == 0x40, "BSTObjectArena1250680 size");

template <class T, class Alloc, std::uint32_t N>
void BSTObjectArena1250680<T, Alloc, N>::Clear(bool a_freeMemory)
{
    while (Size) {
        ClearFront(a_freeMemory);
    }
    while (pHead) {
        RemoveHeadPage(a_freeMemory);
    }
    ppTail = &pHead;
    pCurr = nullptr;
    pCurrAddPos = nullptr;
    pCurrHeadPos = nullptr;
    if (a_freeMemory) {
        while (pAvail) {
            Page* const next = pAvail->pNext;
            this->Deallocate(pAvail);
            pAvail = next;
        }
    }
}
