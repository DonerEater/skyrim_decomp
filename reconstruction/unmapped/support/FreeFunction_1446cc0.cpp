// Source exposure: mixed (this project's unit for 0x12dd9e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0x1446cc0 Function1446cc0
// CI hash: 0x1446cc0 ?Function1446cc0@@YAXPEAUHolder_1446cc0@@PEAUEntry_1446cc0@@@Z
#include "FreeFunction_1446cc0.h"

// guess: tells the holder about the item, then adds the item to the list that takes new ones, or lets go of it when there is no queue.
void Function1446cc0(Holder_1446cc0* a_holder, Entry_1446cc0* a_entry)
{
    a_holder->unk38 = a_entry->item->VFunc10();
    if (a_entry->item->VFunc10()) {
        void* const value = a_entry->item->VFunc10();
        a_holder->VFunc28(value);
    }
    Queue_1446cc0* const queue = a_holder->queue;
    if (queue) {
        LockObj_1446cc0* const first = &queue->slots[0].lock;
        Lock_1446cc0(first);
        LockObj_1446cc0* const second = &queue->slots[1].lock;
        Lock_1446cc0(second);
        // NOTE: original quirk: both locks are held already, and the lock of the current list is taken once more.
        Slot_1446cc0& slot = queue->slots[queue->current];
        Lock_1446cc0(&slot.lock);
        slot.entries.push_back(std::move(*a_entry));
        Unlock_1446cc0(&slot.lock);
        Unlock_1446cc0(second);
        Unlock_1446cc0(first);
    } else {
        a_entry->item->Release_1446cc0();
    }
}
