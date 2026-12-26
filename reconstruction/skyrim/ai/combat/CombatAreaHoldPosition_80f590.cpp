// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and community declarations through the included CombatAreaReference_80ed10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80f590 CombatAreaHoldPosition::CombatAreaHoldPosition
// CI hash: 0x80f590 ??0CombatAreaHoldPosition@@QEAA@PEAXPEAVTESObjectREFR@@M@Z
// Adapted bodies: the inline base constructor, from 0x80ed10 (skyrim/ai/combat/CombatAreaReference_80ed10.cpp)
#include "CombatAreaHoldPosition_80f590.h"

// A reference area of kind 3.
CombatAreaHoldPosition::CombatAreaHoldPosition(void* a_owner, TESObjectREFR* a_ref, float a_radius)
    : CombatAreaReference(a_owner, a_ref, a_radius)
{
    unk28 = 3;
}
