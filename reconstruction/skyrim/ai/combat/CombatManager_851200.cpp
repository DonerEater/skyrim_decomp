// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x851200 CombatManager::CombatManager
// CI hash: 0x851200 ??0CombatManager@@QEAA@XZ
// Adapted bodies: none
#include "CombatManager_851200.h"

// Starts with an empty group array and no music; the helper creates the objects that the manager owns.
CombatManager::CombatManager() :
    unk40(0),
    combatCount(0),
    groupCount(1)
{
    Function8512d0();
}
