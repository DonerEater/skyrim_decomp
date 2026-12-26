// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf7c00 hkbStateMachine::ApplyDelayedTransitions
#include "hkbStateMachine_af7c00.h"

// Changes to the start state again if that was asked for, then starts the first delayed transition that is due.
void hkbStateMachine::ApplyDelayedTransitions(const hkbContext& a_context, bool a_applyAll)
{
    if (echoNextUpdate) {
        const std::int32_t nextState = FindStartState(a_context);
        if (nextState != currentStateID) {
            const StateMachineSelfTransitionMode mode = selfTransitionMode;
            if (mode != StateMachineSelfTransitionMode::kNoTransition) {
                GoToState(nextState, a_context, false, mode == StateMachineSelfTransitionMode::kForceTransitionToStartState, false);
            }
        }
        echoNextUpdate = false;
    }

    const std::int32_t count = delayedTransitions._size;
    for (std::int32_t i = 0; i < count; ++i) {
        const DelayedTransition& delayed = delayedTransitions._data[i];
        const std::uint8_t* flags;
        if (delayed.stateIndex == -1) {
            flags = wildcardTransitionFlags._data + delayed.transitionIndex;
        } else {
            flags = transitionFlags._data + delayed.transitionIndex;
        }

        // Starting one transition makes the others void.
        if (a_applyAll || (*flags & kDelayed)) {
            // NOTE: original indexes the array again here instead of using the element it has.
            StartTransition(a_context, &delayedTransitions._data[i], delayedTransitions._data[i].isDelayedTransitionReturnToPreviousState);
            delayedTransitions._size = 0;
            break;
        }
    }
}
