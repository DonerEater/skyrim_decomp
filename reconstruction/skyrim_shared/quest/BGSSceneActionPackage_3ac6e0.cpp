// Source exposure: mixed (the pinned image listing; sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSSceneActionPackage::CalculateCurrentScenePackage and its functor's operator() from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:339
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:415
// func, pProcess: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ac6e0 BGSSceneActionPackage::CalculateCurrentScenePackage
#include "BGSSceneActionPackage_3ac6e0.h"

// Makes a package the actor qualifies for its current one and stops the search; counts a package it does not qualify for.
inline BSContainer::ForEachResult BGSSceneActionPackage::CalculateCurrentScenePackageFunctor::operator()(TESPackage* apPackage)
{
    if (apPackage && pActor && pActor->currentProcess && apPackage->QualifyAsCurrentPackage(pActor)) {
        ActorProcess* pProcess = pActor->currentProcess;
        if (pProcess->CurrentPackage.pPackage != apPackage) {
            pActor->boolFlags |= Actor::kScenePackage;
            if (!pActor->Function672e00()) {
                pActor->EndInterruptPackage(false);
            }
            apPackage->InitializeChosenPackage(pActor);
            pProcess->SetCurrentPackage(apPackage, pActor);
            pProcess->ClearCurrentDataforProcess(pActor);
            pProcess->SetupNewPackage();
            pProcess->StartNewPackage(pActor, apPackage);
        }
        if (IsAtLastProcedure(*apPackage, *pProcess)) {
            pActor->SetCurrentSceneActionComplete(1);
        } else {
            pActor->RememberPackageStartLocation();
        }
        return BSContainer::ForEachResult::kStop;
    }
    ++iIndex;
    return BSContainer::ForEachResult::kContinue;
}

// Starts the first package of the action that the actor can run, and ends the action when there is none.
void BGSSceneActionPackage::CalculateCurrentScenePackage(BGSScene* apParentScene, Actor* apActor)
{
    CalculateCurrentScenePackageFunctor func = { 0, apActor };
    PackagesA.ForEach(func);
    if (func.iIndex < PackagesA.size) {
        iCurrentPackIndex = func.iIndex;
    } else {
        EndAction(apParentScene);
        if (PackagesA.size != 0) {
            iCurrentPackIndex = PackagesA.size - 1;
        } else {
            iCurrentPackIndex = 0;
        }
    }
}
