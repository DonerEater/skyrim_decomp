// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, community declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorAcquireItem_877980::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the PDB gives CombatBehaviorAcquireItem::SaveGame to the function before this one, 0x877930, which writes the same members in the same order
// CombatBehaviorAcquireItem_877980, CombatBehaviorAcquireItem_877980::object00, CombatBehaviorAcquireItem_877980::item08, CombatBehaviorAcquireItem_877980::timer20, CombatBehaviorAcquireItem_877980::timer28, RefFormRecord_877980, RefFormRecord_877980::LoadGame, a_buffer: GUESS(low)
// BGSLoadGameBuffer, CombatObject, AITimer, RefFormRecord: from the merged header CombatBehaviorSavedData.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorSavedData.h"

// The merged RefFormRecord declares only the function that saves it.
struct RefFormRecord_877980 : public RefFormRecord
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x875cb0
};
static_assert(sizeof(RefFormRecord_877980) == 0x18, "RefFormRecord_877980 size");

// The behavior that picks up an item. The merged CombatBehaviorSavedData.h defines CombatBehaviorAcquireItem without members.
class CombatBehaviorAcquireItem_877980
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x877980

    NiPointer<CombatObject> object00;  // 00
    RefFormRecord_877980    item08;    // 08
    AITimer                 timer20;   // 20
    AITimer                 timer28;   // 28
};
static_assert(offsetof(CombatBehaviorAcquireItem_877980, timer20) == 0x20, "CombatBehaviorAcquireItem_877980::timer20 offset");
static_assert(sizeof(CombatBehaviorAcquireItem_877980) == 0x30, "CombatBehaviorAcquireItem_877980 size");
