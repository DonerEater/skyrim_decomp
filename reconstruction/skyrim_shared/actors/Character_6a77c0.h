// Source exposure: mixed (sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body; the flying mount branch, the offsets and the callees come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_f4.cpp:92
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:38243
// SyncQueueObj, RefrInteraction: EXE_RTTI; partial views
// RefrInteraction::IsInteractionTarget, reference, target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SyncQueueObj::Unk_01: GUESS(low)
// Actor, PlayerCharacter: from skyrim_shared/refs/TESObjectREFR_69ff80.h; CombatController: from skyrim/ai/combat/CombatController_6a77c0.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; labelled there
#pragma once

#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "skyrim/ai/combat/CombatController_6a77c0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();  // 00
    virtual void Unk_01();    // 01
};

// What two references do together, such as riding.
class RefrInteraction : public SyncQueueObj
{
public:
    bool IsInteractionTarget(const TESObjectREFR* reference) const;  // callee at 0x78c670
};
