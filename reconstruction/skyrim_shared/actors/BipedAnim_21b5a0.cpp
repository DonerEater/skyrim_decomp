// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; layouts and calls follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_1_f4.cpp:256
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21b5a0 BipedAnim::RemoveBipedTorch
// Adapted bodies: BipedAnim::RemoveBipedTorch from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_1_f4.cpp:256 (CC0-1.0)
#include "BipedAnim_21b5a0.h"

// Takes the torch off the body: its light goes out, the slot is refreshed, and the player forgets the light it kept for this body.
void BipedAnim::RemoveBipedTorch(bool a_useShieldSlot)
{
    constexpr std::int32_t kHandToHandMelee = 32;  // guess: the torch counts as the bare hand here
    constexpr std::int32_t kNoSlot = -1;

    const ReferencePtr reference(actorRef);
    if (!reference) {
        return;
    }
    const std::int32_t slot = a_useShieldSlot ? reference->GetShieldObjectSlot() : kHandToHandMelee;
    if (slot == kNoSlot) {
        return;
    }
    if (objects[slot].partClone) {
        ShadowSceneNode* const scene = g_shadowSceneNode20d68b0;
        scene->FindAndCullLight(objects[slot].partClone->AsNode(), true, true);
        reference->Function2e7570(nullptr);
    }
    if (!g_bipedRefreshBlocked31df320) {
        RefreshPart(objects[slot], true, nullptr);
    }
    if (actorRef == g_playerHandle3230774) {
        const BSTSmartPointer<BipedAnim> self(this);
        PlayerCharacter* const           player = g_player3230778;
        player->Function755000(nullptr, player->Function748cf0(self));
    }
}
