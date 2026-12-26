// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1ce980 Function1ce980
// Adapted bodies: none.
#include "FreeFunction_1ce980.h"

// Under allocation context 0x64, deletes all items in a_self->table10, clears and deletes the map, and nulls the pointer.
void Function1ce980(Owner_1ce980* a_self)
{
    AllocContextGuard_1ce980 guard(0x64u);
    if (a_self->table10) {
        MapNode_1ce980* pos = a_self->table10->GetFirstPos();
        while (pos) {
            Item_1ce980* item = nullptr;
            a_self->table10->GetNext(pos, item);
            delete item;
        }
        a_self->table10->ClearAll_1d1450();
        delete a_self->table10;
        a_self->table10 = nullptr;
    }
}
