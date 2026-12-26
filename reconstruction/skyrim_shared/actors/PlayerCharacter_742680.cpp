// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names and sibling source f3_decomp, both through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: written from the pinned image listing; the package building steps follow the merged unit unmapped/support/Character_73a560, the handle helper follows skyrim_shared/actors/Actor_68fb00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x742680 PlayerCharacter::InitiateCannibalPackage
// CI hash: 0x742680 ?InitiateCannibalPackage@PlayerCharacter@@UEAAXPEAVActor@@@Z
// Adapted bodies: the package building steps of Character::Func296_140693BF0, from the merged unit unmapped/support/Character_73a560 (CC0-1.0); TESObjectREFR::GetHandle, from the merged unit skyrim_shared/actors/Actor_68fb00 (MIT)
#include "PlayerCharacter_742680.h"

// Unless the function at 0x686520 returns true for the target, marks the player as controlled by a package, and gives the
// player a new cannibal package that is located at the player and aimed at the target.
void PlayerCharacter::InitiateCannibalPackage(Actor* a_target)
{
    const std::uint32_t victimHandle = MakeRefHandle(a_target).native;
    // NOTE: original calls this for a_target also when it is null
    if (a_target->Function686520()) {
        return;
    }

    Function6a51b0()->Unk_0C();
    playerFlags.aiControlledPackage = 1;
    currentProcess->SetRunOncePackage(nullptr, this);
    currentProcess->ClearActionHeadTrackTarget_140659050(false);

    TESPackage* const package = Function496a80(PACKAGE_PROCEDURE_TYPE::kCannibal);
    package->packData.packFlags |= kPackageFlag1 | PACKAGE_DATA::kMustComplete;
    PackageLocation location;
    location.Function4a3490(0);
    location.SetLocReference(this);
    package->Function497dd0(&location);
    PackageTarget target;
    package->Function4982d0(&target);
    package->procedureType = ProcedureType::PACKAGE_PROCEDURE_TYPE__Cannibal;
    package->packTarg->Function4a5bd0(0);
    package->packTarg->Function4a5c90({ victimHandle });
    package->packTarg->Function4a5cf0(0);

    currentProcess->ComputeLastTimeProcessed();
    PutCreatedPackage(package, false, true);
}
