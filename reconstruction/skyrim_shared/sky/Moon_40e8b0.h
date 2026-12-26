// Source exposure: mixed (community headers; sibling sources; the pinned image listing; solved units of this project).
// Code origin: the moon phase arithmetic is adapted from the solved Sky::Function40d370, the arena and text bodies of the header follow the sources named there, the rest is from the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTObjectArena::AllocateEntry and PageList::Append from the solved unmapped/support/FreeFunction_419f10.h and .cpp (CC0-1.0), with the names of the cited sibling body; BSTObjectArena::Add shaped like the Add beside that sibling body; BSStringT::c_str from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:498 (BSTObjectArena::AllocateEntry)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_3_f4.cpp:494 resembles BSTObjectArena::Add (named by the origin check after the code was written; not opened; CC0-1.0)
// Moon, stateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of NG's Moon
// Sky, currentClimate, TESClimate, moonPhaseLength: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members read here
// BSStringT, BSStringT::EMPTY, BSStringT::c_str, _data, _size, _capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTObjectArena, BSTObjectArenaScrapAlloc, pScrapHeap, Allocate, auiSize, T, Allocator, N, Page, Buffer, pNext, AllocateEntry, Add, pHead, ppTail, pCurrentPage, pFreePages, pWrite, pRead, uiSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PageList, PageList::Append, pages, Append::a_page, Source, a_source, newPage: GUESS(low); the list of filled pages is that of the solved unit of 0x419f10
// Moon::Function40e8b0, Function40e8b0::a_sky, a_textures, kPhaseLengthMask, kPhaseCount, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../world/Calendar.h"

// A text with its length; a missing text reads as the empty one.
class BSStringT
{
public:
    static const char EMPTY[1];  // rva: 0x1b58020

    // The characters, never null.
    const char* c_str() const { return _data ? _data : EMPTY; }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");

// Gives out memory of the current thread's scrap heap.
class BSTObjectArenaScrapAlloc
{
public:
    void* Allocate(std::size_t auiSize);  // callee at 0xce3f70

    void* pScrapHeap;  // 00
};

// A queue that keeps its elements in linked pages.
template <class T, class Allocator, std::uint32_t N>
class BSTObjectArena : public Allocator
{
public:
    struct Page
    {
        T     Buffer[N];  // 00
        Page* pNext;      // behind the elements
    };

    // The filled pages in order.
    struct PageList
    {
        // Links a page behind the others.
        void Append(Page* a_page)
        {
            a_page->pNext = nullptr;
            *ppTail = a_page;
            ppTail = &a_page->pNext;
        }

        Page*  pHead;   // 00
        Page** ppTail;  // 08, where the next page is linked
    };

    // Takes the place for one more element, with a new page when the last one is full.
    T* AllocateEntry()
    {
        if (!pCurrentPage || pWrite == pCurrentPage->Buffer + N) {
            Page* newPage = pFreePages;
            if (newPage) {
                pFreePages = newPage->pNext;
            } else {
                newPage = static_cast<Page*>(Allocator::Allocate(sizeof(Page)));
            }
            pages.Append(newPage);
            pCurrentPage = newPage;
            pWrite = newPage->Buffer;
            if (!pRead) {
                pRead = pWrite;
            }
        }
        ++uiSize;
        return pWrite++;
    }

    // Builds one element at the end from a value that T can be made of.
    template <class Source>
    void Add(Source a_source)
    {
        new (AllocateEntry()) T(a_source);
    }

    PageList      pages;         // 08
    Page*         pCurrentPage;  // 18
    Page*         pFreePages;    // 20, emptied pages kept for reuse
    T*            pWrite;        // 28
    T*            pRead;         // 30
    std::uint32_t uiSize;        // 38
};
static_assert(sizeof(BSTObjectArena<BSFixedString, BSTObjectArenaScrapAlloc, 32>) == 0x40, "BSTObjectArena size");

// Partial view: the base class is part of unk00.
class TESClimate
{
public:
    std::uint8_t unk00[0x7D];      // 00
    std::uint8_t moonPhaseLength;  // 7D
};
static_assert(offsetof(TESClimate, moonPhaseLength) == 0x7D, "TESClimate::moonPhaseLength offset");

// Partial view: its table is part of unk00.
class Sky
{
public:
    std::uint8_t unk00[0x40];     // 00
    TESClimate*  currentClimate;  // 40
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");

// Partial view: the base class is part of unk00.
class Moon
{
public:
    static constexpr std::uint32_t kPhaseCount = 8;

    void Function40e8b0(const Sky* a_sky, BSTObjectArena<BSFixedString, BSTObjectArenaScrapAlloc, 32>& a_textures);  // compared: 0x40e8b0

    std::uint8_t unk00[0x30];                 // 00
    BSStringT    stateTextures[kPhaseCount];  // 30
};
static_assert(offsetof(Moon, stateTextures) == 0x30, "Moon::stateTextures offset");
