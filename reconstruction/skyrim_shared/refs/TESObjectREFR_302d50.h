// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::UpdateChildActivates from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:28214
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_f4.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_9_f4.cpp:1171
// TESObjectREFR, REF_ACTIVATE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hRef, fDelay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefrPointer17ebe0: GUESS(low); the name of the merged skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
#pragma once

#include <cstdint>

#include "TESObjectREFR_180a90.h"
#include "../../bscore/BSSimpleList_2e6870.h"
#include "../../bsmain/TaskQueueInterface_65b1f0.h"

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A reference to activate, and how long after the start.
struct REF_ACTIVATE_DATA
{
    ObjectRefHandle hRef;    // 00
    float           fDelay;  // 04
};
