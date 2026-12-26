// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TargetLocationData, TargetLocationData::unk00, TargetLocationData::unk14, TargetLocationData::unk15, TargetLocationData::unk16, TargetLocationData::lastSeenTime, TargetLocationData::lastSeenLocation, g_zeroPoint331c458: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatState: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out; declared and labelled in CombatController.h
#pragma once

#include "CombatController.h"
#include "CombatInventory.h"

// What the actor remembers of where it saw a target.
class TargetLocationData
{
public:
    std::uint32_t unk00[5];          // 00
    bool          unk14;             // 14
    bool          unk15;             // 15
    std::uint8_t  unk16;             // 16
    float         lastSeenTime;      // 18
    NiPoint3      lastSeenLocation;  // 1C
};
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
