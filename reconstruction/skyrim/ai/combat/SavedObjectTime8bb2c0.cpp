// Source exposure: mixed (the pinned image listing; through CombatBehaviorSavedData.h, run-time type information, GPL-3.0 CommonLibSSE fork declarations, community declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x823990 (skyrim/ai/combat/SavedObjectTime823990): source copied, names replaced by placeholders; the second member is a timer here, as its load call shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// 0x8bb2c0 SavedObjectTime8bb2c0::LoadGame
// CI hash: 0x8bb2c0 ?LoadGame@SavedObjectTime8bb2c0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "SavedObjectTime8bb2c0.h"

// Reads the object and then the timer from the save.
void SavedObjectTime8bb2c0::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object = a_buffer->LoadObject();
    timer.LoadGame(a_buffer);
}
