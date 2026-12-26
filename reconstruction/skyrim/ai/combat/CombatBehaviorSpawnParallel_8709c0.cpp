// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8709c0 CombatBehaviorSpawnParallel::SaveGame
// CI hash: 0x8709c0 ?SaveGame@CombatBehaviorSpawnParallel@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatBehaviorSpawnParallel_8709c0.h"

// Writes the flags, the threads and the number of a child.
void CombatBehaviorSpawnParallel::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(flags);
    SaveThreads(a_buffer, &threads);
    a_buffer->SaveValue(child);
}
