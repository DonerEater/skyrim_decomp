// Source exposure: mixed (the sibling decompilation; the pinned image listing; names from BSTBTreePolicy_61ae10.h, ScrapHeapAllocator1d04c0.h and BSFixedString.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTObjectArena::~BSTObjectArena, BSTObjectArena::FreeFrontPage; BSTObjectArenaScrapAlloc::Deallocate is declared in main's header, where its name is labelled, and its body here is written from the pinned image listing.
// BSTObjectArena, BSTObjectArena::~BSTObjectArena, BSTObjectArena::FreeFrontPage, T, Allocator, Page, items, next, head, tailLink, tail, freePages, write, read, count, page: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Element107a620, unk00, text, unk38: GUESS(low) STANDIN; an entry that owns one string, its class is not known
// ItemsPerPage: GUESS(low)
// BSTObjectArenaScrapAlloc, BSTObjectArenaScrapAlloc::Deallocate, heap, a_block, ScrapHeap, BSFixedString: from the headers that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/ScrapHeapAllocator1d04c0.h"
#include "unmapped/support/BSTBTreePolicy_61ae10.h"

// Hands the block to the scrap heap.
inline void BSTObjectArenaScrapAlloc::Deallocate(void* a_block) const
{
    heap->Deallocate(a_block);
}

// A queue of objects in pages of ItemsPerPage; an emptied page goes back to the allocator.
template <class T, class Allocator, std::uint32_t ItemsPerPage>
class BSTObjectArena : public Allocator
{
public:
    // Destroys the objects still in the queue, then frees every page.
    ~BSTObjectArena()
    {
        while (count) {
            read->~T();
            ++read;
            Page* page = head;
            if (read >= page->items + ItemsPerPage) {
                FreeFrontPage(page, page->next);
            }
            --count;
        }
        while (head) {
            Page* next = head->next;
            FreeFrontPage(head, next);
        }
        tailLink = &head;
        tail = nullptr;
        write = nullptr;
        read = nullptr;
        while (freePages) {
            Page* next = freePages->next;
            this->Deallocate(freePages);
            freePages = next;
        }
    }

private:
    struct Page
    {
        T     items[ItemsPerPage];
        Page* next;
    };

    // Frees the first page; reading goes on in the next one, if there is one.
    void FreeFrontPage(Page* page, Page* next)
    {
        if (page == tail) {
            write = nullptr;
            read = nullptr;
            tailLink = &head;
            tail = nullptr;
        } else {
            read = next->items;
        }
        this->Deallocate(page);
        head = next;
    }

    Page*         head;       // 08
    Page**        tailLink;   // 10
    Page*         tail;       // 18
    Page*         freePages;  // 20
    T*            write;      // 28
    T*            read;       // 30
    std::uint32_t count;      // 38
};

// One entry of the arena; only the string that its destructor releases is known.
struct Element107a620
{
    std::uint8_t  unk00[0x30];  // 00
    BSFixedString text;         // 30
    std::uint8_t  unk38[0x8];   // 38
};
static_assert(sizeof(Element107a620) == 0x40, "Element107a620 size");
