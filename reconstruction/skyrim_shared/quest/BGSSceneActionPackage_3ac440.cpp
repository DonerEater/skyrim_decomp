// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; sibling symbol map).
// Code origin: drafted from the pinned image listing, no sibling body of this function was found; the class declarations follow the merged unit BGSSceneActionPackage_3ac2e0.h and the cited siblings; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ac440 BGSSceneActionPackage::Unk12
// Adapted bodies: none
#include "BGSSceneActionPackage_3ac440.h"

// Stops the action. When its actor still runs the scene's package and no other action wants that, the actor drops it and looks for another.
void BGSSceneActionPackage::Unk12(BGSScene* a_scene)
{
    bActive = false;

    ObjectRefPtr reference(a_scene->parentQuest->CreateRefHandleByAliasID(actorID));
    TESPackage* package = nullptr;
    if (PackagesA.size() != 0) {
        package = PackagesA[iCurrentPackIndex];
    }
    if (reference && package) {
        Actor* actor = reference->AsActor();
        if (actor) {
            AIProcess* process = actor->currentProcess;
            if (process && process->CurrentPackage.pPackage == package && !a_scene->IsPackageActive(package, actor)) {
                actor->boolFlags &= ~Actor::kScenePackage;
                process->Function6e9970(nullptr, actor);
                process->ClearCurrentDataforProcess(actor);
                if (process->Function721f50()) {
                    process->CheckforNewPackage(actor, true);
                }
            }
        }
    }
}
