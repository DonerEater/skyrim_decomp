// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the node constructor follows the one in the merged hkbModifierGenerator_b03a80.h (project code, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf1980 hkbStateMachine_af1980::hkbStateMachine_af1980
// CI hash: 0xaf1980 ??0hkbStateMachine_af1980@@QEAA@XZ
// 0xaf1fb0 hkbStateMachine_af1980::~hkbStateMachine_af1980
// CI hash: 0xaf1fb0 ??1hkbStateMachine_af1980@@UEAA@XZ
// Adapted bodies: the constructors of the node bases, from the merged hkbNode_b03a80 and its bases (bshavok/hkbModifierGenerator_b03a80.h, MIT)
#include "hkbStateMachine_af1980.h"

// Builds an inactive machine with no states, no event ids and an empty table of state indices.
hkbStateMachine_af1980::hkbStateMachine_af1980()
    : startStateId(0)
    , returnToPreviousStateEventId(-1)
    , randomTransitionEventId(-1)
    , transitionToNextHigherStateEventId(-1)
    , transitionToNextLowerStateEventId(-1)
    , syncVariableIndex(-1)
    , currentStateId(0)
    , wrapAroundStateId(true)
    , maxSimultaneousTransitions(kDefaultMaxTransitions)
    , startStateMode(StartStateMode::kDefault)
    , selfTransitionMode(StateMachineSelfTransitionMode::kNoTransition)
    , isActive(false)
    , wildcardTransitions(nullptr)
    , stateIdToIndexMap(nullptr)
    , timeInState(0.0f)
    , lastLocalTime(0.0f)
    , previousStateId(0)
    , nextStartStateIndexOverride(-1)
    , stateOrTransitionChanged(false)
    , echoNextUpdate(false)
    , sCurrentStateIndexAndEntered(0)
{
    stateIdToIndexMap = new StateIndexMap_af1980;
}

// Gives back the effects of the running transitions, the states, the wildcard transitions and the table of state indices.
// NOTE: original tests only the first state for null, not the others and not the transition effects.
hkbStateMachine_af1980::~hkbStateMachine_af1980()
{
    for (std::int32_t index = 0; index < activeTransitions._size; ++index) {
        activeTransitions._data[index].transitionEffect->RemoveReference();
    }
    if (states._size != 0 && states._data[0]) {
        states._data[0]->RemoveReference();
    }
    for (std::int32_t index = 1; index < states._size; ++index) {
        states._data[index]->RemoveReference();
    }
    if (wildcardTransitions) {
        wildcardTransitions->RemoveReference();
    }
    delete stateIdToIndexMap;
}
