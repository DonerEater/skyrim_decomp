// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows CombatBehaviorCastImmediateSpell::Update in the merged reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic.h, which the node (0x8b76e0) has inline
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorCastImmediateSpell_8b5230: GUESS(low) STANDIN; the class CombatBehaviorCastImmediateSpell of the image, see the comment at the class
// CombatBehaviorCastImmediateSpell_8b5230::Update, CombatBehaviorCastImmediateSpell_8b5230::timer, CombatBehaviorCastImmediateSpell_8b5230::unk08: GUESS(low); the names and offsets of the merged CombatBehaviorContextMagic.h
#pragma once

#include "CombatBehaviorContextMagic.h"
#include <cstddef>

// Starts a cast when the caster is ready and lets it go after a hold time. This function is the separate copy of the one
// that node slot 0x04 (0x8b76e0) has inline. The merged CombatBehaviorContextMagic.h declares the class
// CombatBehaviorCastImmediateSpell, but defines Update inside it for that node, so it cannot be defined again here: the
// address is appended to the name for that reason.
class CombatBehaviorCastImmediateSpell_8b5230
{
public:
    void Update();  // compared: 0x8b5230

    AITimer timer;  // 00
    bool    unk08;  // 08
};
static_assert(offsetof(CombatBehaviorCastImmediateSpell_8b5230, unk08) == 0x08, "CombatBehaviorCastImmediateSpell_8b5230::unk08 offset");
