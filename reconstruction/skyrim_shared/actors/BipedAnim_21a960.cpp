// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21a960 BipedAnim::RemoveBipedWeapon
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c03e0.cpp:701
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:137733 (an older version; read after drafting, nothing was adapted from it)
#include "BipedAnim_21a960.h"

// Takes down the parts of one slot: every buffered part that comes from the same item, the slot's current part, and an actor's backpack node.
void BipedAnim::RemoveBipedWeapon(std::int32_t a_slot)
{
    if (a_slot == kNoSlot) {
        return;
    }

    TESForm* const item = bufferedObjects[a_slot].item;
    if (item) {
        for (std::int32_t i = 0; i < kSlotCount; ++i) {
            if (bufferedObjects[i].item == item) {
                Function218000(&bufferedObjects[i], true, false);
            }
        }
    }
    if (!g_partsLocked31df320) {
        Function218000(&objects[a_slot], true, false);
    }

    const ObjectRefPtr17ebe0 owner(actorRef);
    if (owner && owner->AsActor()) {
        NiAVObject* const backpack = NiAVObject::GetBoneFromName(root, FixedStrings::GetSingleton()->backpack, true);
        if (backpack) {
            backpack->parent->DetachChild2(backpack);
        }
    }
}
