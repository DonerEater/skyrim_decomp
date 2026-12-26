// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included shared header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the form components TESSpellList, BGSSkinForm and BGSAttackDataForm come from skyrim_shared/actors/TESNPC_3bb820.h of pull request 4603 at b1d25081d4, same contributor, MIT; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3e3050 TESRace::TESRace
// CI hash: 0x3e3050 ??0TESRace@@QEAA@XZ
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:11224 (similar body: TESRace::TESRace; not opened while drafting, nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; only the component declarations named above are taken over.
#include "TESRace_3e3050.h"

// Builds the form bases and the members, sets the form type and gives the record its starting values.
TESRace::TESRace()
{
    formType = kRaceFormType;
    InitializeData();
}
