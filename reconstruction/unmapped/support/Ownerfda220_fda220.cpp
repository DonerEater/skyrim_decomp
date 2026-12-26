// Source exposure: mixed (community declarations through BSMultiBoundRoom_fcdf10.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfda220 Ownerfda220::Append
// CI hash: 0xfda220 ?Append@Ownerfda220@@QEAAXPEAX@Z
// Adapted bodies: Append follows BSMultiBoundRoom::Functionfcdf10 (gamebryo/nimain/BSMultiBoundRoom_fcdf10.cpp), with another owner and item.
#include "Ownerfda220_fda220.h"

// Appends an item to the end of the list unless it is null.
void Ownerfda220::Append(void* a_item)
{
    if (a_item) {
        Nodefda220* node = new Nodefda220;
        node->item = a_item;
        node->next = nullptr;
        node->previous = tail;
        if (tail) {
            tail->next = node;
        } else {
            head = node;
        }
        ++count;
        tail = node;
    }
}
