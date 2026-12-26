// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, CombatBehaviorThread::Ascend, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// MagicItem, ActorSpells_8b4d00::selectedSpells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorSpells_8b4d00, ActorSpells_8b4d00::unkD0: GUESS(low) STANDIN
// CombatBehaviorContextMagic_8b4d00: GUESS(medium) STANDIN; the class CombatBehaviorContextMagic of the image, see the comment at the class
// CombatBehaviorContextMagic_8b4d00::IsItemSelected, CombatBehaviorContextMagic_8b4d00::kRightHand, CombatBehaviorContextMagic_8b4d00::unk00, CombatBehaviorContextMagic_8b4d00::item: GUESS(low)
#pragma once

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

class MagicItem;

// The merged Actor of CombatActorRef.h ends before the spells an actor has selected.
class ActorSpells_8b4d00 : public Actor
{
public:
    std::uint8_t unkD0[0xF8];        // 0D0
    MagicItem*   selectedSpells[4];  // 1C8
};
static_assert(offsetof(ActorSpells_8b4d00, selectedSpells) == 0x1C8, "ActorSpells_8b4d00::selectedSpells offset");

// The context of the magic behaviors. The callers at 0x8b5770 and 0x8b5a10 pass the context of the running behavior; the
// first belongs to the dual cast preparation. The merged views of the class keep the member at 0x08 untyped.
class CombatBehaviorContextMagic_8b4d00
{
public:
    bool IsItemSelected() const;  // compared: 0x8b4d00

    static constexpr std::uint32_t kRightHand = 1;

    void*      unk00;  // 00
    MagicItem* item;   // 08
};
