// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bshavok/bhkcollisionobject_h_unit_o2_variant.cpp:384
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21aaa0 BipedAnim::Function21aaa0
// Adapted bodies: none
#include "BipedAnim_21aaa0.h"

// Resets the attached objects of the shield and of every weapon slot.
void BipedAnim::Function21aaa0()
{
    const ObjectRefHandlePtr17ebe0 actor(actorRef);
    if (actor) {
        const std::int32_t shieldSlot = static_cast<Actor*>(actor.get())->GetShieldObjectSlot();
        if (shieldSlot != kNone && shieldSlot <= kEditorTotal) {
            const BIPOBJECT& shield = objects[shieldSlot];
            if (shield.partClone) {
                if (bhkBlendCollisionObject* collision = GetBlendCollision(shield.partClone.get())) {
                    collision->ActivateKeyframed();
                }
                ResetLocal(shield.partClone.get());
            }
        }
    }

    for (std::int32_t slot = kFirstWeaponSlot; slot <= kLastWeaponSlot; ++slot) {
        const BIPOBJECT& weapon = objects[slot];
        if (weapon.partClone) {
            if (bhkBlendCollisionObject* collision = GetBlendCollision(weapon.partClone.get())) {
                collision->ActivateKeyframed();
            }
            ResetLocal(weapon.partClone.get());
        }
    }
}
