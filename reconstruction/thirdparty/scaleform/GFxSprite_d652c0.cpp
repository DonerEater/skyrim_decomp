// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd652c0 GFxSprite_d652c0::Functiond652c0
// Adapted bodies: none.
#include "GFxSprite_d652c0.h"

// Applies the parameters when any are present, flags the child when an ancestor answers, adds it to the
// display list, hands it to the root when its bit 7 is set, and marks the state.
void GFxSprite_d652c0::Functiond652c0(void* key, Child_d652c0* child, Params_d652c0* params)
{
    if (params->desc->count != 0) {
        child->Apply(params);
    }
    for (Child_d652c0* owner = child->parent; owner; owner = owner->parent) {
        if (owner->FindOwner()) {
            child->flags |= 1;
            child->OnOwnerFound();
            break;
        }
    }
    displayList.Functiond3b4c0(key, child);
    if (params->desc->count != 0 && child->TestFlag7()) {
        GetRoot()->Functiond510a0(child);
    }
    root->unk25E0 |= 0x400;
}
