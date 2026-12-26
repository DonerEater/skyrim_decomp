// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; bsscript/GameFunctions_35cfa0.h, unmapped/support/Character_73a560.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x73a560 (reconstruction/unmapped/support/Character_73a560.cpp).
// Adapted bodies: Character::InitiateVampireFeedPackage_1406939B0, adapted from this project's reconstruction of 0x73a560 (reconstruction/unmapped/support/Character_73a560.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x73a320 Character::InitiateVampireFeedPackage_1406939B0
// CI hash: 0x73a320 ?InitiateVampireFeedPackage_1406939B0@Character@@QEAAXPEAVCharacterFeedingActor@@PEAVTESObjectREFR@@@Z
// Labels: Character_73a320.h.
#include "Character_73a320.h"

// Saves the active package, takes the furniture and starts a package targeting the other actor.
void Character::InitiateVampireFeedPackage_1406939B0(CharacterFeedingActor* actor, TESObjectREFR* furniture)
{
    if (dispatch->IsBlocked(this)) {
        return;
    }

    process->SetRunOncePackage(nullptr, this);
    process->ClearHeadTarget(0);
    if (GetPackageBeforeFeeding() && GetPackageBeforeFeeding()->IsInterruptPackage()) {
        dispatch->Interrupt(this);
    }

    auto* package = CharacterFeedingPackage::CreatePackage(kPackageType73a320);
    package->flags |= CharacterFeedingPackage::feedingFlags;
    CharacterFeedingLocation location;
    location.SetLocationType(0);
    location.SetLocReference(this);
    package->SetLocation(location);

    CharacterFeedingTarget target;
    package->SetTarget(target);
    package->procedureType = kProcedureType73a320;
    package->target->SetTargetType(0);
    package->target->SetTargReference(actor);
    package->target->SetCount(0);

    process->RefreshTime();
    if (auto* previous = process->previous) {
        unsigned int handle;
        extra.SavePackage(previous, process->GetIndex(), process->GetHandle(handle),
            process->GetOptionA(), process->GetOptionB(), process->GetOptionC());
    }
    process->Function726fe0(this, ObjectRefHandle(furniture).native);
    dispatch->ApplyPackage(this, package, false, true);
    actor->InitiateDoNothingPackage();
}
