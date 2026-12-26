// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, community declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x877980 CombatBehaviorAcquireItem_877980::LoadGame
// CI hash: 0x877980 ?LoadGame@CombatBehaviorAcquireItem_877980@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatBehaviorAcquireItem_877980.h"

// Reads the object, the item and the two timers.
void CombatBehaviorAcquireItem_877980::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    object00 = a_buffer->LoadObject();
    item08.LoadGame(a_buffer);
    timer28.LoadGame(a_buffer);
    timer20.LoadGame(a_buffer);
}
