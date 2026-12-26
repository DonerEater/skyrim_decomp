// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x778f10 CombatManager::ForEachPlayerEnemy<ActorHandleCollector>
// CI hash: 0x778f10 ??$ForEachPlayerEnemy@UActorHandleCollector@@@CombatManager@@QEAAXAEBUActorHandleCollector@@@Z
// Adapted bodies: none.
#include "CombatManager_778f10.h"

// Collects the handles of the actors that fight the player.
template void CombatManager::ForEachPlayerEnemy<ActorHandleCollector>(const ActorHandleCollector& a_function);
