// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited counterpart was read; names and the adapted inline helpers are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:806 (Actor::InitiateLandingPackage, a related function with similar steps, read before this one was drafted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_o2.cpp:190 (the counterpart of the whole function, unnamed there; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406ca460.cpp:306 (a caller of that counterpart, with the same process level test)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6812a0 Actor::InitiateWaitForDialoguePackage
// Adapted bodies: none in this file; the included headers name those of Actor::GetCurrentTarget and TESPackage::SetPackFlag
#include "Actor_6812a0.h"

// guess: the memory context that package starts run under.
constexpr std::uint32_t kInitiatePackageContext = 0x70;
// The procedure number of the wait-for-dialogue package.
constexpr std::uint32_t kWaitForDialogueProcedure = 33;

// Gives a well-processed actor a new package in which it waits for dialogue, and keeps its current target.
void Actor::InitiateWaitForDialoguePackage()
{
    AutoMemContext context(kInitiatePackageContext);
    ActorProcess* process = currentProcess;
    if (process && process->processLevel <= PROCESS_TYPE::kMiddleHigh) {
        TESForm* waitPackage = BGSDefaultObjectManager::GetSingleton()->GetObject(DEFAULT_OBJECTS::kWaitForDialoguePackage);
        TESPackage* package = TESPackage::CreatePackage(PACKAGE_PROCEDURE_TYPE::kPackage);
        const ActorHandle target = GetCurrentTarget();
        if (waitPackage && package) {
            package->GetCustomPackageData()->Function49f730();
            package->GetCustomPackageData()->Function49f880();
            package->procedureType = kWaitForDialogueProcedure;
            package->SetPackFlag(PACKAGE_DATA::kPackFlag5, true);
            package->SetPackFlag(PACKAGE_DATA::kPackFlag1, false);
            package->SetPackFlag(PACKAGE_DATA::kMustComplete, true);
            process->ComputeLastTimeProcessed();
            PutCreatedPackage(package, true, true);
            process->SetTarget(this, target);
        }
    }
}
