// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names, through the included header; the pinned image listing).
// Code origin: BSTObjectArena has the text of unmapped/support/BSTObjectArena_61aef0 in open pull request 4082 (commit 94f73a4b0a, same contributor, MIT); the element types and the owner are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part9ed3e0, Part9ed3e0::~Part9ed3e0: STANDIN GUESS(low); named as in the merged bsscript/CompiledScriptLoader_14a85e0.h, whose loader has one of these as a member
// BSTObjectArena, BSTObjectArena::~BSTObjectArena, Page, Item, Allocator, kItemsPerPage, items, next, ReleaseHeadPage: STANDIN GUESS(low); the class name is taken from the name of its allocator
// headPage, tailNextPtr, tailPage, freePages, unk28, front, count, a_page, a_nextPage, page, nextPage, nextSlot: GUESS(low)
// Block9ed3e0, unk0000, BlockArena9ed3e0, NamedItem9ed3e0, unk00, name, ItemArray9ed3e0, a_object, block, heap, unk08: STANDIN GUESS(low); only the sizes and the string in an item are known
// BSTObjectArenaScrapAlloc: from unmapped/support/BSTBTreePolicy_61ae10.h; ScrapHeap: from bscore/ScrapHeap_ce01d0.h; BSScrapArray: from bscore/BSScrapArray_9c5200.h; BSFixedString: from bscore/BSFixedString.h, labelled there
// Adapted bodies: BSTObjectArena::~BSTObjectArena and BSTObjectArena::ReleaseHeadPage from open pull request 4082 (commit 94f73a4b0a, same contributor, MIT), which follow the merged unmapped/support/Function_1054cc0; ItemArray9ed3e0::operator delete from the merged unmapped/support/Owner14ab970_14ab970.h (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSScrapArray_9c5200.h"
#include "../../bscore/ScrapHeap_ce01d0.h"
#include "BSTBTreePolicy_61ae10.h"

// A queue that keeps its elements in pages of a fixed size. Declared again: the merged bssystem/REntryCache_20c710.h has a GPL-3.0 version
// with its own allocator class.
template <class Item, class Allocator, std::uint32_t kItemsPerPage>
class BSTObjectArena : public Allocator
{
public:
    struct Page
    {
        Item  items[kItemsPerPage];
        Page* next;
    };

    // Destroys the elements still queued, from the front, and gives every page back to the allocator.
    ~BSTObjectArena()
    {
        while (count != 0) {
            front->~Item();
            ++front;
            Page*  page = headPage;
            Page** nextSlot = &page->next;
            if (front >= reinterpret_cast<Item*>(nextSlot)) {  // the link follows the last element of the page
                ReleaseHeadPage(page, *nextSlot);
            }
            --count;
        }

        while (headPage != nullptr) {
            Page* page = headPage;
            ReleaseHeadPage(page, page->next);
        }

        tailNextPtr = &headPage;
        tailPage = nullptr;
        unk28 = nullptr;
        front = nullptr;

        while (freePages != nullptr) {
            Page* page = freePages;
            Page* nextPage = page->next;
            Allocator::Deallocate(page);
            freePages = nextPage;
        }
    }

    Page*         headPage;     // 08
    Page**        tailNextPtr;  // 10
    Page*         tailPage;     // 18
    Page*         freePages;    // 20
    Item*         unk28;        // 28
    Item*         front;        // 30
    std::uint32_t count;        // 38

private:
    // Unlinks the first page and frees it; resets the cursors when it was also the last one.
    void ReleaseHeadPage(Page* a_page, Page* a_nextPage)
    {
        if (a_page == tailPage) {
            unk28 = nullptr;
            front = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            front = a_nextPage->items;
        }
        Allocator::Deallocate(a_page);
        headPage = a_nextPage;
    }
};

// An element of the queue; it needs no destruction and fills a page alone.
struct Block9ed3e0
{
    std::uint8_t unk0000[0x1010];  // 0000
};

using BlockArena9ed3e0 = BSTObjectArena<Block9ed3e0, BSTObjectArenaScrapAlloc, 1>;
static_assert(offsetof(BlockArena9ed3e0::Page, next) == 0x1010, "Page::next offset");
static_assert(offsetof(BlockArena9ed3e0, headPage) == 0x8, "BSTObjectArena::headPage offset");
static_assert(offsetof(BlockArena9ed3e0, freePages) == 0x20, "BSTObjectArena::freePages offset");
static_assert(offsetof(BlockArena9ed3e0, front) == 0x30, "BSTObjectArena::front offset");
static_assert(offsetof(BlockArena9ed3e0, count) == 0x38, "BSTObjectArena::count offset");
static_assert(sizeof(BlockArena9ed3e0) == 0x40, "BSTObjectArena size");

// An element of the array, with a string in its second half.
struct NamedItem9ed3e0
{
    std::uint64_t unk00;  // 00
    BSFixedString name;   // 08
};
static_assert(offsetof(NamedItem9ed3e0, name) == 0x8, "NamedItem9ed3e0::name offset");
static_assert(sizeof(NamedItem9ed3e0) == 0x10, "NamedItem9ed3e0 size");

// A scratch array that was itself allocated from a scrap heap. The word in front of it names that heap.
struct ItemArray9ed3e0 : BSScrapArray<NamedItem9ed3e0>
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        heap->Deallocate(block);
    }
};

// Owns a queue of blocks and an array of named items. Declared again: the merged bsscript/CompiledScriptLoader_14a85e0.h declares only the
// first word. The callers leave more room for it; what follows these two members is not known.
class Part9ed3e0
{
public:
    ~Part9ed3e0();  // compared: 0x9ed3e0

    std::unique_ptr<BlockArena9ed3e0> unk00;  // 00
    std::unique_ptr<ItemArray9ed3e0>  unk08;  // 08
};
static_assert(offsetof(Part9ed3e0, unk08) == 0x8, "Part9ed3e0::unk08 offset");
