// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Function407350, Entry_407350, Item_407350, ListNode_407350, PointerList_407350, Owner_407350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

struct Entry_407350
{
    std::uint32_t id;    // 00
    bool          flag;  // 04
};
static_assert(sizeof(Entry_407350) == 0x08, "Entry_407350 size");

struct Item_407350
{
    std::uint32_t id;     // 00
    std::uint32_t state;  // 04
};
static_assert(sizeof(Item_407350) == 0x08, "Item_407350 size");

struct ListNode_407350
{
    ListNode_407350* next;     // 00
    ListNode_407350* prev;     // 08
    Item_407350*     element;  // 10
};
static_assert(sizeof(ListNode_407350) == 0x18, "ListNode_407350 size");

class PointerList_407350
{
public:
    virtual ~PointerList_407350();
    virtual ListNode_407350* NewNode();

    inline void AddTail(Item_407350* a_item)
    {
        ListNode_407350* node = NewNode();
        node->element = a_item;
        node->next = nullptr;
        node->prev = tail;
        if (tail != nullptr)
        {
            tail->next = node;
        }
        else
        {
            head = node;
        }
        tail = node;
        ++count;
    }

    ListNode_407350* head;   // 08
    ListNode_407350* tail;   // 10
    std::uint32_t    count;  // 18
};
static_assert(offsetof(PointerList_407350, head) == 0x08, "PointerList_407350::head offset");
static_assert(offsetof(PointerList_407350, tail) == 0x10, "PointerList_407350::tail offset");
static_assert(offsetof(PointerList_407350, count) == 0x18, "PointerList_407350::count offset");

struct Owner_407350
{
    Entry_407350*    entries;  // 00
    std::int32_t     count;    // 08
    PointerList_407350 list;   // 10
};
static_assert(offsetof(Owner_407350, count) == 0x08, "Owner_407350::count offset");
static_assert(offsetof(Owner_407350, list) == 0x10, "Owner_407350::list offset");

void Function407350(Owner_407350* a_self);  // compared: 0x407350
