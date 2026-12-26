// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h and HeapBuffer_dcd060.h).
// Code origin: written from the pinned image listing; the release of the pages follows the merged 0xeaaf30 (reconstruction/unmapped/support/Objeaaf30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PageListe2c480::Clear follows Objeaaf30::Functioneaaf30 of the merged unmapped/support/Objeaaf30.cpp (CC0-1.0).
// PagedStoragee2c480, PagedStoragee2c480::unk00, PagedStoragee2c480::unk10, PagedStoragee2c480::unk18, PagedStoragee2c480::unk48, PagedStoragee2c480::unk50, PagedStoragee2c480::first, PagedStoragee2c480::pages, PagedStoragee2c480::second, PagedStoragee2c480::third: GUESS(low) STANDIN; a member of a larger counted object, what it stores is not known
// PageListe2c480, PageListe2c480::Clear, PageListe2c480::unk00, PageListe2c480::pageCount, PageListe2c480::unk10, PageListe2c480::pages, page: GUESS(low) STANDIN
// HeapBuffer, HeapBuffer::data: from thirdparty/scaleform/HeapBuffer_dcd060.h; GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h; labelled there
#pragma once

#include "HeapBuffer_dcd060.h"

#include <cstddef>
#include <cstdint>

// A list of blocks of the heap that are filled one after the other.
struct PageListe2c480
{
    // Frees the pages.
    ~PageListe2c480() { Clear(); }

    // Frees every page from the last one down, then the list itself, and empties the object.
    // The count is -1 once the loop ends; it is cleared with the rest below.
    void Clear()
    {
        if (pageCount) {
            void** page = &pages[pageCount - 1];
            while (pageCount--) {
                g_globalHeap->Free(*page--);
            }
            g_globalHeap->Free(pages);
        }
        unk10 = 0;
        pageCount = 0;
        unk00 = 0;
        pages = nullptr;
    }

    std::uint64_t unk00;      // 00
    std::uint64_t pageCount;  // 08
    std::uint64_t unk10;      // 10
    void**        pages;      // 18
};
static_assert(sizeof(PageListe2c480) == 0x20, "PageListe2c480 size");

struct PagedStoragee2c480
{
    // Frees the two last blocks, the pages, then the first block.
    ~PagedStoragee2c480();  // compared: 0xe2c480

    std::uint64_t  unk00;   // 00
    HeapBuffer     first;   // 08
    std::uint64_t  unk10;   // 10
    std::uint64_t  unk18;   // 18
    PageListe2c480 pages;   // 20
    HeapBuffer     second;  // 40
    std::uint64_t  unk48;   // 48
    std::uint64_t  unk50;   // 50
    HeapBuffer     third;   // 58
};
static_assert(offsetof(PagedStoragee2c480, first) == 0x08, "first offset");
static_assert(offsetof(PagedStoragee2c480, pages) == 0x20, "pages offset");
static_assert(offsetof(PagedStoragee2c480, second) == 0x40, "second offset");
static_assert(offsetof(PagedStoragee2c480, third) == 0x58, "third offset");
