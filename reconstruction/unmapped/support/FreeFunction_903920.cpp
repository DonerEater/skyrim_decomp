// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x903920 Function903920
// Adapted bodies: none.
#include "FreeFunction_903920.h"

// Deletes and removes every list item whose entry matches target's form pointer.
void Function903920(ItemList_903920* self, const Entry_903920* target)
{
    BSTArrayIterator<Item_903920*> it = self->items38.Begin();
    while (it != self->items38.End()) {
        void* const form = (*it)->data00.entry08->form00;
        if (form == target->form00) {
            delete *it;
            it = self->items38.Remove(it);
        } else {
            ++it;
        }
    }
}
