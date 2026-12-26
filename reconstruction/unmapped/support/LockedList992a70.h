// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockedList992a70, LockedList992a70::TakeFirst, LockedList992a70::lock, LockedList992a70::ends: GUESS(low) STANDIN
// ListNode992a70, ListNode992a70::Unlink, ListNode992a70::next, ListNode992a70::previous, ListNode992a70::item, Item992a70: GUESS(low) STANDIN
// BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"

class Item992a70;

// One place of a list that is linked in both directions.
struct ListNode992a70
{
    // Takes the node out of its list.
    void Unlink()
    {
        previous->next = next;
        next->previous = previous;
        previous = nullptr;
        next = nullptr;
    }

    ListNode992a70* next;      // 00
    ListNode992a70* previous;  // 08
    Item992a70*     item;      // 10
};

// A list with its lock. One node marks both ends.
class LockedList992a70
{
public:
    Item992a70* TakeFirst();  // compared: 0x992a70

    BSSpinLock      lock;  // 00
    ListNode992a70* ends;  // 08
};
static_assert(offsetof(LockedList992a70, ends) == 0x8, "LockedList992a70::ends offset");
