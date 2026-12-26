// Source exposure: mixed (sibling decompilation; the pinned image listing; the header bscore/BSTList.h of this repository, whose names carry their own labels there; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation, then changed to what the pinned image does: the nodes come from the scrap heap and the item goes to the end.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11f0270 ScrapList_11f0270::AddBack
// CI hash: 0x11f0270 ?AddBack@ScrapList_11f0270@@QEAA_NAEBQEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_b_o2.cpp:515
// Adapted bodies: ScrapList_11f0270::AddBack, from AddFront in src/f4staging/f4blk_142890000_b_o2.cpp (0x14289b970) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11f0270.h"

// Adds an item at the end of the list and makes the head node first when the list has none; returns false when there is no storage.
bool ScrapList_11f0270::AddBack(void* const& a_item)
{
    bool added = false;
    if (this->sentinel || CreateSentinel()) {
        BSTListNode<void*>* node = this->Allocate();
        if (node) {
            node->item = a_item;
            node->next = this->sentinel;
            node->prev = this->sentinel->prev;
            this->sentinel->prev->next = node;
            this->sentinel->prev = node;
            added = true;
        }
    }
    return added;
}
