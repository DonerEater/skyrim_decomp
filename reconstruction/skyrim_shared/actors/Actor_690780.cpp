// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names and sibling source f3_decomp, both through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: written from the pinned image listing; the package building steps follow the merged units unmapped/support/Character_73a560 and skyrim_shared/actors/Actor_6809a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x690780 Actor::Function690780
// 0x690940 Actor::Function690940
// CI hash: 0x690780 ?Function690780@Actor@@QEAAXPEAVTESForm@@@Z
// CI hash: 0x690940 ?Function690940@Actor@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: the package building steps of Character::Func296_140693BF0, from the merged unit unmapped/support/Character_73a560 (CC0-1.0)
#include "Actor_690780.h"

// Unless the actor is in combat, stops the package it runs and gives it a new steal warning package that is located at and
// aimed at the player, then calls a function of the player that adds one to a counter.
void Actor::Function690780(TESForm*)
{
    AutoMemContext context(kPackageContext);
    if (IsInCombat()) {
        return;
    }

    currentProcess->ClearRunOncePackage_14067BD00(this);
    currentProcess->ClearActionHeadTrackTarget_140659050(true);
    if (GetCurrentPackage() && GetCurrentPackage()->IsInterruptPackage()) {
        EndDialogue();
    }

    TESPackage* const package = Function496a80(PACKAGE_PROCEDURE_TYPE::kStealWarning);
    package->Function497810(PACKAGE_PROCEDURE_TYPE::kStealWarning);
    package->packData.packFlags |= kPackageFlag1 | PACKAGE_DATA::kMustComplete;
    PackageLocation location;
    location.SetLocReference(g_player3230778);
    package->Function497dd0(&location);
    PackageTarget target;
    package->Function4982d0(&target);
    package->procedureType = ProcedureType::PACKAGE_PROCEDURE_TYPE__StealWarning;
    package->packTarg->Function4a5bd0(0);
    package->packTarg->SetTargReference(g_player3230778);
    package->packTarg->Function4a5cf0(0);

    currentProcess->ComputeLastTimeProcessed();
    currentProcess->Function6eab20(this);
    PutCreatedPackage(package, false, true);
    g_player3230778->BumpCounter755950();
}

// Unless the actor is in combat, stops the package it runs and gives it a new pickpocket warning package that is located at
// and aimed at the reference. The new package takes over the weapons-unequipped flag of the package that the process held.
// Then calls a function of the player that adds one to a counter.
void Actor::Function690940(TESObjectREFR* a_reference)
{
    AutoMemContext context(kPackageContext);
    if (IsInCombat()) {
        return;
    }

    currentProcess->ClearRunOncePackage_14067BD00(this);
    currentProcess->ClearActionHeadTrackTarget_140659050(true);
    const TESPackage* const previous = currentProcess->package;
    if (GetCurrentPackage() && GetCurrentPackage()->IsInterruptPackage()) {
        EndDialogue();
    }

    TESPackage* const package = Function496a80(PACKAGE_PROCEDURE_TYPE::kPickPocketWarning);
    package->Function497810(PACKAGE_PROCEDURE_TYPE::kPickPocketWarning);
    package->packData.packFlags |= kPackageFlag1 | PACKAGE_DATA::kMustComplete;
    PackageLocation location;
    location.SetLocReference(a_reference);
    package->Function497dd0(&location);
    PackageTarget target;
    package->Function4982d0(&target);
    package->procedureType = ProcedureType::PACKAGE_PROCEDURE_TYPE__PickPocketWarning;
    package->packTarg->Function4a5bd0(0);
    package->packTarg->SetTargReference(a_reference);
    package->packTarg->Function4a5cf0(0);
    if (previous) {
        package->SetWeaponsUnequipped(previous->IsWeaponsUnequipped());
    }

    currentProcess->ComputeLastTimeProcessed();
    currentProcess->Function6eab20(this);
    PutCreatedPackage(package, false, true);
    g_player3230778->BumpCounter755980();
}
