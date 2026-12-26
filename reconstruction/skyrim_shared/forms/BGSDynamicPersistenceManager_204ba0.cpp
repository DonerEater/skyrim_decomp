// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the missing first test, the deletion through the garbage collector and the offsets follow the pinned image listing; the classes come from BGSDynamicPersistenceManager_2049c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x204ba0 BGSDynamicPersistenceManager::DemoteReference
// CI hash: 0x204ba0 ?DemoteReference@BGSDynamicPersistenceManager@@QEAA_NPEAVTESObjectREFR@@PEAVTESForm@@_N@Z
// Adapted bodies: BGSDynamicPersistenceManager::DemoteReference from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_c_f4.cpp:305 (CC0-1.0)
// actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ref, a_owner, a_allowActors, stillPromoted, context, guard, remove, cell: GUESS(low)
#include "BGSDynamicPersistenceManager_204ba0.h"

#include "../../bscore/AutoMemContext.h"

// Takes back a promotion. An actor is put on the waiting list instead, unless actors are allowed or the save game is in a
// state that asks for it. When the last owner is gone the reference is unloaded, and deleted if nothing uses it any more.
bool BGSDynamicPersistenceManager::DemoteReference(TESObjectREFR* a_ref, TESForm* a_owner, bool a_allowActors)
{
    bool stillPromoted = true;
    {
        AutoMemContext context(103);
        SpinLockGuard guard(gPromotedActorsLock_21a3e28);
        Actor* actor = a_ref->formType == kActorFormType ? static_cast<Actor*>(a_ref) : nullptr;
        if (actor && !a_allowActors && (!gSaveLoadGame_3223e18->GetBit1() || gSaveLoadGame_3223e18->GetBit3())) {
            gPromotedActors_21a3e30.Add(actor->GetActorHandle_687400(), a_owner);
        } else if (a_ref->extraList.RemovePromotedRefOwner_1730a0(a_owner)) {
            a_ref->RemoveChange(kPromotedChange);
            bool remove = false;
            if (!a_ref->GetPermanentlyPersistent_2e4b10()) {
                if (a_ref->IsCreated() && !a_ref->GetCurrent3D()) {
                    remove = true;
                }
                TESObjectCELL* cell = a_ref->parentCell;
                if (!cell || cell->cellState == 0) {
                    gSaveLoadGame_3223e18->UnloadForm_616430(a_ref, false);
                    remove = true;
                }
                a_ref->SetRefPersists_2e4b20(false);
                if (remove) {
                    if (a_ref->parentCell) {
                        a_ref->parentCell->RemoveReference_2bfe20(a_ref);
                    }
                    gGarbageCollector_219e5d0->Add_64dab0(a_ref, true);
                }
                stillPromoted = false;
            }
        }
    }
    return !stillPromoted;
}
