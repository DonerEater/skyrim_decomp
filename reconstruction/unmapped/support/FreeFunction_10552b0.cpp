// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10552b0 Function10552b0
// Adapted bodies: none
#include "FreeFunction_10552b0.h"

// Appends a copy of value into the chunked object arena, allocating or recycling a page when full, and returns its index.
std::uint32_t Function10552b0(Arena_10552b0* arena, const Entry_10552b0& value)
{
    Page_10552b0* const currentPage = arena->current18;
    Entry_10552b0* slot;
    if (currentPage == nullptr || arena->writePos28 == &currentPage->items[32]) {
        Page_10552b0* newPage = arena->freeList20;
        if (newPage != nullptr) {
            arena->freeList20 = newPage->next400;
        } else {
            newPage = static_cast<Page_10552b0*>(arena->AllocPage(sizeof(Page_10552b0)));
        }
        newPage->next400 = nullptr;
        *arena->tailNext10 = newPage;
        arena->tailNext10 = &newPage->next400;
        arena->current18 = newPage;
        slot = newPage->items;
        arena->writePos28 = slot;
        if (arena->head30 == nullptr) {
            arena->head30 = newPage;
        }
    } else {
        slot = arena->writePos28;
    }

    arena->writePos28 = slot + 1;
    ++arena->count38;
    new (slot) Entry_10552b0(value);
    return arena->count38 - 1u;
}
