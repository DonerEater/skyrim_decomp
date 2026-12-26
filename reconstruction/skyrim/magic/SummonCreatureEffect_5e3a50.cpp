// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_f4.cpp:193
// 0x5e3a50 SummonCreatureEffect::DoSummon
// Adapted bodies: SummonCreatureEffect::DoSummon, from the cited sibling body.
#include "SummonCreatureEffect_5e3a50.h"

// Creates the summoned object where the target stands. An actor is remembered, moved to its place and made known to the actors
// around; anything else is deleted again.
void SummonCreatureEffect::DoSummon()
{
    if (!target) {
        return;
    }
    Actor* const owner = target->GetOwnerActor();
    if (!owner || unkB9) {
        return;
    }
    TESBoundObject* const creature = static_cast<TESBoundObject*>(GetBaseObject()->data.associatedForm);
    if (!creature || !creature->IsBoundObject()) {
        return;
    }

    NiPointer<TESObjectREFR>             creatureRef;
    TESObjectCELL* const                 cell = owner->parentCell;
    const BSPointerHandle<TESObjectREFR> creatureHandle = TESDataHandler::GetSingleton()->CreateReferenceAtLocation(
        creature, location, rotation, cell, owner->GetWorldSpace(), nullptr, nullptr, nullptr, false, true);
    HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(creatureHandle, creatureRef);

    TESObjectREFR* const ref = creatureRef.get();
    if (ref) {
        Actor* const actor = ref->AsActor();
        if (actor) {
            commandedActor = MakeHandle(actor);
            actor->SetPosition(location);
            actor->MoveHavok(false);

            bool deleteCreature;
            actor->UpdateProcessLevel(&deleteCreature, false, false);
            if (deleteCreature) {
                g_garbageCollector219e5d0->Add(actor, true);
            } else {
                unkB8 = true;
                unkB9 = false;  // cleared again in case one of the calls above has set it
            }

            g_dynamicPersistence219e5b8->PromoteReference(actor, owner);
            if (AIProcess* const process = owner->currentProcess) {
                process->SetActorsDetectionEvent(owner, location, AIFormulas::GetSoundLevelValue(kLevel0), actor);
            }
        } else {
            // NOTE: original, the version of the reference class is called whatever the object is
            ref->TESObjectREFR::SetDelete(true);
        }
    }
}
