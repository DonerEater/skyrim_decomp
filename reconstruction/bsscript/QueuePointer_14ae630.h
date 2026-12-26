// Source exposure: mixed (community headers through the matched twin and the included header; the pinned image listing).
// Code origin: the queue is adapted from the matched 0xbe2ff0 (reconstruction/unmapped/support/Function_be2ff0.h and .cpp); page size, element and owner come from the pinned image listing.
// Adapted bodies: NameQueue::~NameQueue and NameQueue::ReleaseHeadPage, from the matched unit named above.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuePointer, DeleteObject, NameQueue, PageHeap, NamePage, ReleaseHeadPage, FreePage: GUESS(low) STANDIN
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, items, next, headPage, tailNextPtr, tailPage, freePages, unk28, front, count, object, a_page, a_nextPage, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

struct NamePage
{
    BSFixedString items[32];  // 000
    NamePage*     next;       // 100
};
static_assert(offsetof(NamePage, next) == 0x100, "NamePage next offset");

// Where the pages come from.
struct PageHeap
{
    ~PageHeap();                       // callee at 0xce3f60
    void FreePage(NamePage* a_page);  // callee at 0xce3f90

    std::uint64_t unk00;  // 00
};

// A queue of names that is kept in linked pages.
struct NameQueue : public PageHeap
{
    ~NameQueue()
    {
        while (count != 0u) {
            front->~BSFixedString();
            ++front;
            NamePage*  page = headPage;
            NamePage** nextSlot = &page->next;
            if (front >= reinterpret_cast<BSFixedString*>(nextSlot)) {
                ReleaseHeadPage(page, *nextSlot);
            }
            --count;
        }

        while (headPage != nullptr) {
            NamePage* page = headPage;
            ReleaseHeadPage(page, page->next);
        }

        tailNextPtr = &headPage;
        tailPage = nullptr;
        unk28 = nullptr;
        front = nullptr;

        while (freePages != nullptr) {
            NamePage* page = freePages;
            NamePage* nextPage = page->next;
            FreePage(page);
            freePages = nextPage;
        }
    }

    // Unlinks the first page and frees it; resets the cursors when it was also the last one.
    void ReleaseHeadPage(NamePage* a_page, NamePage* a_nextPage)
    {
        if (a_page == tailPage) {
            unk28 = nullptr;
            front = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            front = a_nextPage->items;
        }
        FreePage(a_page);
        headPage = a_nextPage;
    }

    NamePage*      headPage;     // 08
    NamePage**     tailNextPtr;  // 10
    NamePage*      tailPage;     // 18
    NamePage*      freePages;    // 20
    void*          unk28;        // 28
    BSFixedString* front;        // 30
    std::uint32_t  count;        // 38
};
static_assert(offsetof(NameQueue, front) == 0x30, "NameQueue front offset");
static_assert(sizeof(NameQueue) == 0x40, "NameQueue size");

// Owns one queue of names.
class QueuePointer
{
public:
    // noexcept: the exception data of the target marks the whole function so (a terminate state, function flags 5).
    void DeleteObject(NameQueue* a_object) noexcept;  // compared: 0x14ae630

    NameQueue* object;  // 00
};
