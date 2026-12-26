// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6409e0 Function6409e0
// Adapted bodies: none.
#include "FreeFunction_6409e0.h"

// Notifies the data handler and deletes every item stored in owner's scatter table, then destroys all entries and frees the table storage.
void Function6409e0(void* unused, Owner_6409e0* owner)
{
    (void)unused;
    for (TableIter_6409e0 it = owner->table08.Begin(), end = owner->table08.End(); it != end; ++it) {
        Item_6409e0* const item = it->val08.item00;
        g_dataHandler_6409e0->Notify_1b6ea0(item);
        delete item;
    }
    owner->table08.ClearAndFree();
}
