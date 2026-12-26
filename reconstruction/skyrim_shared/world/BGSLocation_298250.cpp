// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x298250 BGSLocation::~BGSLocation
// CI hash: 0x298250 ??1BGSLocation@@UEAA@XZ
// Adapted bodies: BGSLocation::~BGSLocation, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_d_f4.cpp (CC0-1.0).
#include "BGSLocation_298250.h"

constexpr std::uint32_t kLocationContext = 0x6B;  // guess: the context the memory of locations is filed under

// Frees what the location holds.
BGSLocation::~BGSLocation()
{
    AutoMemContext context(kLocationContext);
    TESForm::ClearData();
    specialRefs.Free();
    uniqueNPCs.Free();
    delete overrideData;
}
