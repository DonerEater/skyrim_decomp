// Source exposure: mixed (the pinned image listing; the image's run-time type information, its reflection data, community declarations, CrashLogger PDB names and momusdigital sibling declarations, partly through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaf4600 hkbStateMachine_af4600::Functionaf4600
// CI hash: 0xaf4600 ?Functionaf4600@hkbStateMachine_af4600@@QEAAXHAEAUhkbContext_accb40@@_N11@Z
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbStateMachine_af4600.h"

// Moves the machine to a state. An active machine first looks for transitions from its current state, unless a_skipTransitions is set;
// when there are any, they are handed on and nothing else happens, and when there are none, the function goes on only with a_force.
// Otherwise the active and the delayed transitions are given up, the change is noted, and the state is entered directly.
void hkbStateMachine_af4600::Functionaf4600(std::int32_t a_stateId, hkbContext_accb40& a_context, bool a_skipTransitions, bool a_force, bool a_flag)
{
    hkbBehaviorGraph_accb40* const graph = a_context.character->behaviorGraph;
    if (isActive && !a_skipTransitions) {
        if (Functionaf51f0(graph)) {
            ReleasedArray_af4600<TransitionRecord_af4600> transitions;
            Functionaf5a90(graph, kNoEvent, currentStateId, a_stateId, true, false, a_context.behavior->eventIdMap, a_context, transitions);
            if (transitions._size > 0) {
                Functionaf6700(a_context, transitions, -1, true, a_flag);
                return;
            }
        }
        if (!a_force) {
            return;
        }
    }
    Functionaf7730(activeTransitions._size - 1, a_context);
    delayedTransitions._size = 0;
    stateOrTransitionChanged = true;
    graph->updateActiveNodes = graph->updateActiveNodes | true;
    a_context.eventTriggeredTransition = true;
    Functionaf7e60(a_stateId, a_flag, a_context, false);
    Functionaf8b20(a_context, a_stateId);
}
