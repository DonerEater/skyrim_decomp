// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x864490 CombatThreat_864490::ClearEntryFor
// Adapted bodies: none in this file; the lock guard and smart pointer bodies are in the shared headers it includes.
#include "CombatThreat_864490.h"

// Under the write lock, find the table value for the key's identifier and clear its field.
void CombatThreat_864490::ClearEntryFor(const Key_864490* a_key)
{
    BSWriteLockGuard guard(lock);
    NiPointer<Value_864490> value;
    if (map.Find(a_key->id, value)) {
        value->unk10 = 0;
    }
}
