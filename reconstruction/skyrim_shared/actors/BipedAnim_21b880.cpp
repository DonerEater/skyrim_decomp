// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21b880 BipedAnim::Function21b880
// Adapted bodies: none
#include "BipedAnim_21b880.h"

// Tells whether the owner's shield slot (or the fixed default slot) holds a light form with a placed clone.
bool BipedAnim::Function21b880(bool a_useShieldSlot)
{
    const RefPtr17ed00 owner(actorRef);
    bool result = false;
    if (owner) {
        const std::int32_t slot = a_useShieldSlot ? static_cast<Actor_21b880*>(owner.get())->GetShieldObjectSlot() : kDefaultSlot;
        if (slot != -1) {
            const BIPOBJECT& object = objects[slot];
            result = object.item && object.item->formType == kLightFormType ? object.partClone != nullptr : false;
        }
    }
    return result;
}
