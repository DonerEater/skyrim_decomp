// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h and bscore/MemoryManager.h, CommonLibSSE-NG declarations, sibling sources, and FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, MemoryManager: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// Function1cc730, Item_1cc730, ListNode_1cc730, DataHandler_1cc730, g_dataHandler_1cc730, Notify_1cc730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct Item_1cc730
{
    std::uint8_t unk00[0x438];  // 000
    std::uint8_t flags;         // 438
};
static_assert(offsetof(Item_1cc730, flags) == 0x438, "Item_1cc730::flags offset");

struct ListNode_1cc730
{
    inline explicit ListNode_1cc730(Item_1cc730* a_item)
        : item(a_item)
        , next(nullptr)
    {
    }

    static inline void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    inline bool Contains(Item_1cc730* a_item) const
    {
        for (const ListNode_1cc730* node = this; node != nullptr; node = node->next)
        {
            if (node->item == a_item)
            {
                return true;
            }
        }
        return false;
    }

    inline void Append(Item_1cc730* a_item)
    {
        if (a_item == nullptr)
        {
            return;
        }
        ListNode_1cc730* tail = this;
        while (tail->next != nullptr)
        {
            tail = tail->next;
        }
        if (tail->item != nullptr)
        {
            tail->next = new ListNode_1cc730(a_item);
        }
        else
        {
            tail->item = a_item;
        }
    }

    Item_1cc730*     item;  // 00
    ListNode_1cc730* next;  // 08
};
static_assert(sizeof(ListNode_1cc730) == 0x10, "ListNode_1cc730 size");

struct DataHandler_1cc730
{
    std::uint8_t    unk00[0xD60];  // 000
    ListNode_1cc730 items;         // D60
};
static_assert(offsetof(DataHandler_1cc730, items) == 0xD60, "DataHandler_1cc730::items offset");

extern DataHandler_1cc730* g_dataHandler_1cc730;

void Notify_1cc730(DataHandler_1cc730* a_handler, Item_1cc730* a_item);

void Function1cc730(Item_1cc730* a_item);  // compared: 0x1cc730
