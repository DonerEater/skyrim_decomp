// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39b890 Function39b890
// Adapted bodies: none.
#include "FreeFunction_39b890.h"

// Collects sibling objects from the owner and propagates the new state to siblings in the same state group.
void Function39b890(Obj_39b890* obj, std::uint32_t state)
{
    Array_39b890 list;
    bool targetGroup = (state == 1u || state == 3u || state == 5u);
    obj->owner->Collect(list, obj);
    for (std::uint32_t i = 0; i < list.base.size; ++i) {
        Obj_39b890* other = list.alloc.data[i];
        if (other != obj) {
            std::uint8_t otherState = other->state1F;
            bool otherGroup = (otherState == 1u || otherState == 3u || otherState == 5u);
            if (otherGroup == targetGroup) {
                other->state1F = static_cast<std::uint8_t>(state);
                g_player_39b890->Notify(other, other->owner->id50);
            }
        }
    }
}
