// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESObjectWEAP::InitializeData follows the merged unit for 0x2895c0, the component declarations follow TESObjectWEAP_289310.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x288f40 TESObjectWEAP::TESObjectWEAP
// CI hash: 0x288f40 ??0TESObjectWEAP@@QEAA@XZ
// Adapted bodies: TESObjectWEAP::InitializeData from the merged unit for 0x2895c0 (unmapped/support/TESObjectWEAP_2895c0); the component declarations from TESObjectWEAP_289310.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT)
#include "TESObjectWEAP_288f40.h"

// Builds the bases and members, sets the form type and gives the record its defaults.
TESObjectWEAP::TESObjectWEAP() :
    unk1B8(nullptr)
{
    formType = kWeaponFormType;
    InitializeData();
}
