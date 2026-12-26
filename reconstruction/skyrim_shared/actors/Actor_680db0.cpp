// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x680db0 Actor::InitiateMovementBlockedPackage
// Adapted bodies: Actor::InitiateMovementBlockedPackage, from the Fallout 4 body cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:379
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1449 (the shorter InitiateMovementBlockedPackage of an earlier game; read after drafting, nothing was taken from it)
#include "Actor_680db0.h"

namespace
{
    constexpr std::uint32_t kMemContextActor = 0x70;
    constexpr float         kFullStop = 1.0f;
}

// Gives an actor whose way is blocked a package that lets it react, unless it is flying, fighting or doing something
// that must not be broken off.
void Actor::InitiateMovementBlockedPackage()
{
    AutoMemContext    context(kMemContextActor);
    TESPackage* const package = currentProcess ? currentProcess->currentPackage.package : nullptr;
    if (!package || package->packData.packType != PACKAGE_PROCEDURE_TYPE::kMovementBlocked) {
        if (GetFlyState() == FLY_STATE::kNone || GetFlyState() == FLY_STATE::kPerching) {
            if (IsDoingFavor()) {
                return;
            }
            // NOTE: original; the process is used here without a null test
            if (currentProcess->HasRunOncePackage()) {
                return;
            }
            TESPackage* const running = GetPackageThatIsRunning();
            if (running && running->packData.packType == PACKAGE_PROCEDURE_TYPE::kSpectator) {
                return;
            }
            if (IsInActiveCombat()) {
                return;
            }
            StopMoving(kFullStop);
            TESPackage* const newPackage = TESPackage::CreatePackage(PACKAGE_PROCEDURE_TYPE::kMovementBlocked);
            newPackage->CalculateProcedureType(nullptr);
            if (currentProcess->currentPackage.package) {
                newPackage->CopyAllFlags(currentProcess->currentPackage.package);
            }
            if (GetProcessLevel() > PROCESS_TYPE::kMiddleHigh) {
                newPackage->packData.packFlags |= PACKAGE_DATA::kMustComplete;
                PutCreatedPackage(newPackage, false, false);
            } else {
                PutCreatedPackage(newPackage, true, true);
            }
        }
    }
}
