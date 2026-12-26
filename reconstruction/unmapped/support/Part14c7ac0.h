// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names and sibling game-code names, through the included headers; the pinned image listing).
// Code origin: BSTObjectArena and the shape of the owner have the text of Part9ed3e0 (reconstruction/unmapped/support/Part9ed3e0.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT); its arena comes from BSTObjectArena_61aef0 in the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT). The table follows the merged unmapped/support/ScatterTable14c73e0.h and bscore/BSTScrapHashMap_4030f0.h (both MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part14c7ac0, Part14c7ac0::~Part14c7ac0, names, table: STANDIN GUESS(low); a member of the object whose destructor calls it; its class is not known
// BSTObjectArena, BSTObjectArena::~BSTObjectArena, Page, Item, Allocator, kItemsPerPage, items, next, ReleaseHeadPage: STANDIN GUESS(low); the class name is taken from the name of its allocator
// headPage, tailNextPtr, tailPage, freePages, unk28, front, count, a_page, a_nextPage, page, nextPage, nextSlot: GUESS(low)
// NameArena14c7ac0, Entry14c7ac0, Traits14c7ac0, NameTable14c7ac0, NameTable14c7ac0::~NameTable14c7ac0, ScrapNameTable14c7ac0, EntryType, unk00, pSentinel, heap, pTable, entry, left, a_object, block, owner: STANDIN GUESS(low); the value type of the table is not known
// Discard_14aeab0, a_key, a_value: GUESS(low); called for each entry before it goes away
// BSTObjectArenaScrapAlloc: from unmapped/support/BSTBTreePolicy_61ae10.h; BSTScatterTableKernel, BSTScatterTableEntry, BSTScatterTableDefaultKVStorage: from bscore/BSTScatterTableKernel_12b7770.h; ScrapHeap: from bscore/ScrapHeap_ce01d0.h; BSFixedString: from bscore/BSFixedString.h, labelled there
// Adapted bodies: BSTObjectArena::~BSTObjectArena and BSTObjectArena::ReleaseHeadPage from the open pull requests 4577 (commit 5a0fb00bf7) and 4082 (commit 94f73a4b0a), both same contributor, MIT, which follow the merged unmapped/support/Function_1054cc0; ScrapNameTable14c7ac0::operator delete from the merged unmapped/support/Owner14ab970_14ab970.h (CC0-1.0); NameTable14c7ac0::~NameTable14c7ac0 from the merged unmapped/support/ScatterTable14c73e0.cpp (MIT), with the last steps as in BSTScrapHashMap::ClearEachImpl of the merged bscore/BSTScrapHashMap_4030f0.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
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

using NameArena14c7ac0 = BSTObjectArena<BSFixedString, BSTObjectArenaScrapAlloc, 32>;
static_assert(offsetof(NameArena14c7ac0::Page, next) == 0x100, "Page::next offset");
static_assert(offsetof(NameArena14c7ac0, headPage) == 0x8, "BSTObjectArena::headPage offset");
static_assert(offsetof(NameArena14c7ac0, freePages) == 0x20, "BSTObjectArena::freePages offset");
static_assert(offsetof(NameArena14c7ac0, front) == 0x30, "BSTObjectArena::front offset");
static_assert(offsetof(NameArena14c7ac0, count) == 0x38, "BSTObjectArena::count offset");
static_assert(sizeof(NameArena14c7ac0) == 0x40, "BSTObjectArena size");

// An entry with a name as its key; the value is an eight-byte word that needs no destruction.
using Entry14c7ac0 = BSTScatterTableEntry<BSFixedString, std::uint64_t, BSTScatterTableDefaultKVStorage>;
static_assert(sizeof(Entry14c7ac0) == 0x18, "Entry14c7ac0 size");

struct Traits14c7ac0
{
    using EntryType = Entry14c7ac0;
};

// Called for each entry before it goes away. The merged Leaf14aeab0::Invoke declares no parameters,
// but the caller passes the key and the value.
// noexcept: the merged body at 0x14aeab0 (unmapped/leaves/Leaf14aeab0) is empty and cannot throw; the exception data of the image opens no entry at this call, its first one is the later release of the entry block.
void Discard_14aeab0(BSFixedString* a_key, std::uint64_t* a_value) noexcept;

// A hash table whose entries sit in one block of a scrap heap; a null pNext marks an unused entry.
class NameTable14c7ac0 : public BSTScatterTableKernel<Traits14c7ac0>
{
public:
    // Destroys the keys of the used entries, gives the block back and leaves the table empty.
    ~NameTable14c7ac0()
    {
        if (pTable) {
            EntryType*    entry = pTable;
            std::uint32_t left = uiSize;
            while (left--) {
                if (entry->pNext) {
                    Discard_14aeab0(&entry->Key, &entry->Value);
                    entry->pNext = nullptr;
                    entry->Key.~BSFixedString();
                }
                ++entry;
            }
            heap->Deallocate(pTable);
            pTable = nullptr;
            uiSize = 0;
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;  // every entry of the table is free, and the search for one starts at the end
        uiLastFree = uiSize;
    }

    EntryType* pSentinel;  // 10
    ScrapHeap* heap;       // 18
    EntryType* pTable;     // 20
};
static_assert(offsetof(NameTable14c7ac0, heap) == 0x18, "NameTable14c7ac0::heap offset");
static_assert(offsetof(NameTable14c7ac0, pTable) == 0x20, "NameTable14c7ac0::pTable offset");
static_assert(sizeof(NameTable14c7ac0) == 0x28, "NameTable14c7ac0 size");

// A table that was itself allocated from a scrap heap. The word in front of it names that heap.
struct ScrapNameTable14c7ac0
{
    // Gives the memory back to the heap named in front of the object.
    static void operator delete(void* a_object)
    {
        void*      block = static_cast<char*>(a_object) - sizeof(ScrapHeap*);
        ScrapHeap* owner = *static_cast<ScrapHeap**>(block);
        owner->Deallocate(block);
    }

    std::uint64_t    unk00;  // 00
    NameTable14c7ac0 table;  // 08
};
static_assert(offsetof(ScrapNameTable14c7ac0, table) == 0x8, "ScrapNameTable14c7ac0::table offset");

// Owns a queue of names and a table with names as keys. What follows these two members is not known.
class Part14c7ac0
{
public:
    ~Part14c7ac0();  // compared: 0x14c7ac0

    std::unique_ptr<NameArena14c7ac0>      names;  // 00
    std::unique_ptr<ScrapNameTable14c7ac0> table;  // 08
};
static_assert(offsetof(Part14c7ac0, table) == 0x8, "Part14c7ac0::table offset");
