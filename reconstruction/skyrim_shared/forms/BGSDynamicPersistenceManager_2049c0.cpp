// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the test for the player cell, the offsets and the virtual slots follow the pinned image listing; the array growth comes from the merged bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2049c0 BGSDynamicPersistenceManager::PromoteReference
// CI hash: 0x2049c0 ?PromoteReference@BGSDynamicPersistenceManager@@QEAA_NPEAVTESObjectREFR@@PEAVTESForm@@@Z
// Adapted bodies: BGSDynamicPersistenceManager::PromoteReference from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_b_f4.cpp:368 (CC0-1.0)
// kKeepLoaded, context, promoted, guard, count, i: GUESS(low)
#include "BGSDynamicPersistenceManager_2049c0.h"

#include "../../bscore/AutoMemContext.h"

// Makes a reference persistent on behalf of an owner. An actor that was waiting to be released by the same owner is taken
// off that list. Returns false when the reference cannot be promoted.
bool BGSDynamicPersistenceManager::PromoteReference(TESObjectREFR* a_ref, TESForm* a_owner)
{
    constexpr std::uint32_t kKeepLoaded = 1 << 21;

    AutoMemContext context(103);
    bool promoted = false;
    if (a_ref->CanBePromoted()) {
        SpinLockGuard guard(gPromotedActorsLock_21a3e28);
        if (!a_ref->GetRefPersists_2e4ad0()) {
            a_ref->SetRefPersists_2e4b20(true);
        }
        a_ref->extraList.AddPromotedRefOwner_172fa0(a_owner);
        if (!a_ref->GetPermanentlyPersistent_2e4b10() && !gSaveLoadGame_3223e18->LoadForm_6160b0(a_ref)) {
            a_ref->formFlags &= ~kKeepLoaded;
        }
        if (!a_ref->IsPlayerCell_290e50()) {
            a_ref->AddChange_1e5680(kPromotedChange);
            a_ref->EnsureStartingPosition_2e7310();
        }
        Actor* actor = a_ref->formType == kActorFormType ? static_cast<Actor*>(a_ref) : nullptr;
        if (actor) {
            const ActorHandle handle = actor->GetActorHandle_687400();
            std::int32_t count = gPromotedActors_21a3e30.iSize;
            for (std::int32_t i = 0; i < count; ++i) {
                if (gPromotedActors_21a3e30[i].owner == a_owner && gPromotedActors_21a3e30[i].actor == handle) {
                    gPromotedActors_21a3e30.Remove(i);
                    --i;
                    --count;
                }
            }
        }
        promoted = true;
    }
    return promoted;
}
