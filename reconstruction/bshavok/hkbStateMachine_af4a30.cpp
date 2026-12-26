// Source exposure: mixed (the pinned image listing; community declarations; run-time type information, CrashLogger PDB names and layouts through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none
// 0xaf4a30 hkbStateMachine::findStateIndex
#include "hkbStateMachine_af4a30.h"

// The id 0 is only looked for in the first state; every other id is looked up in the map from ids to indices.
std::int32_t hkbStateMachine::findStateIndex(std::int32_t a_id)
{
    if (a_id == 0) {
        if (states._size != 0 && states._data[0]->idValue == 0) {
            return 0;
        }
        return kNoState;
    }
    return static_cast<std::int32_t>(Calleeaa6960(stateIDToIndexMap, a_id, static_cast<std::uint64_t>(kNoState)));
}
