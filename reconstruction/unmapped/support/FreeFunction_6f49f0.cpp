// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6f49f0 Function6f49f0
// Adapted bodies: none
#include "FreeFunction_6f49f0.h"

// Pops and dispatches the front queued entry for a_actor, or dispatches an empty entry when none is queued.
void Function6f49f0(Manager_6f49f0* a_self, Actor_6f49f0* a_actor)
{
    if (!a_self->data10) {
        return;
    }

    if (!a_actor->Check_6754b0() && a_self->data10->queue240.Size() != 0u) {
        Entry_6f49f0* const entry = a_self->data10->queue240.data00[0];
        a_self->data10->queue240.EraseOrdered(0u, 1u);
        if (entry) {
            if (entry->ptr08) {
                a_self->DispatchA_6e9d90(a_actor, entry->ptr08, entry->ptr10, false, false, false, false);
            } else {
                a_self->DispatchB_6f45c0(
                    a_actor, entry->val00, entry->val04, g_player_6f49f0, nullptr, false, false, false, false);
            }
        }
        delete entry;
        return;
    }

    a_self->DispatchA_6e9d90(a_actor, nullptr, nullptr, false, false, false, false);
}
