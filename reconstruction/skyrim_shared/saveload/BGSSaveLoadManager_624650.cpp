// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x624650 BGSSaveLoadManager::Function624650
// Adapted bodies: none in this file; the headers name their own
#include "BGSSaveLoadManager_624650.h"

// guess: forgets the stored name of the given character.
void BGSSaveLoadManager::Function624650(const CharacterKey& a_key)
{
    playerIDNameMap.erase(a_key);
}
