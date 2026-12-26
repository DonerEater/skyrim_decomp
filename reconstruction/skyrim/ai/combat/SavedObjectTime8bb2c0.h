// Source exposure: mixed (the pinned image listing; through CombatBehaviorSavedData.h, run-time type information, GPL-3.0 CommonLibSSE fork declarations, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x823990 (skyrim/ai/combat/SavedObjectTime823990): source copied, names replaced by placeholders; the second member is a timer here, as its load call shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SavedObjectTime8bb2c0: GUESS(low) STANDIN
// object, timer: GUESS(low)
// CombatObject, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// AITimer, AITimer::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); from the included header
// LoadObject: GUESS(low); from the included header
#pragma once
#include "CombatBehaviorSavedData.h"

// A behaviour that keeps a combat object and a timer.
class SavedObjectTime8bb2c0
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    NiPointer<CombatObject> object;  // 00
    AITimer                 timer;   // 08
};
