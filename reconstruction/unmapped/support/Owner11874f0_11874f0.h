// Source exposure: mixed (the pinned image listing; community headers; names from the included unmapped/support/Owner1187470_1187470.h and bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of 0x1187470 (unmapped/support/Owner1187470_1187470): source copied, the class name replaced; it refers to the element class declared there.
// Adapted bodies: ~Owner11874f0, from ~Owner1187470 in unmapped/support/Owner1187470_1187470.cpp, which names the CommonLibSSE-NG body it follows.
// Owner11874f0: GUESS(low) STANDIN; a second Scaleform array of counted pointers, of which only the destructor is compared
// data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there data and size are members of GArrayDataBase, and capacity is one of its policy, GArrayDefaultPolicy
// Element1187470, DestructArray: from unmapped/support/Owner1187470_1187470.h, labelled there
// GPtr, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextImpl_d7d810.h"
#include "Owner1187470_1187470.h"

// Another growable array of counted pointers. What sets it apart from Owner1187470 is not visible in its destructor.
class Owner11874f0
{
public:
    // Destroys the pointers, the last one first, which releases what they hold, and frees their memory.
    ~Owner11874f0();  // compared: 0x11874f0

    GPtr<Element1187470>* data;  // 00
    std::uint64_t size;          // 08
    std::uint64_t capacity;      // 10
};
static_assert(offsetof(Owner11874f0, size) == 0x08, "Owner11874f0::size offset");
static_assert(sizeof(Owner11874f0) == 0x18, "Owner11874f0 size");
