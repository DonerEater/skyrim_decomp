// Source exposure: mixed (community declarations; the pinned image listing; community source through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x946260 ItemList::Function946260
// CI hash: 0x946260 ?Function946260@ItemList@@QEAAXAEAUSoulCollector946260@@@Z
// Adapted bodies: none
#include "ItemList_946260.h"

// Shows the entry of every listed item to the visitor, unless the flag at 50 is set.
void ItemList::Function946260(SoulCollector946260& a_visitor)
{
    if (!unk50 && count != 0) {
        ItemView946260** const end = items + count;
        for (ItemView946260** item = items; item != end; ++item) {
            a_visitor((*item)->entry);
        }
    }
}
