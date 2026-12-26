// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_f_f4.cpp declares CombatBehaviorAcquireItem::item, CombatBehaviorAcquireItem::path (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorAcquireItem: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorAcquireItem::unk0C, CombatBehaviorAcquireItem::radius: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorAcquireItem::Enter, CombatBehaviorAcquireItem::path, CombatBehaviorAcquireItem::item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"
#include "Setting.h"

class CombatBehaviorAcquireItem
{
public:
    void Enter();

    NiPointer<CombatPath> path;    // 00
    ObjectRefHandle       item;    // 08
    std::uint32_t         unk0C[3];  // 0C
    float                 radius;  // 18
};
