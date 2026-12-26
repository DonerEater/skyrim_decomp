// Source exposure: mixed (sibling decompilation code; community headers through hkbStateMachine_af50e0.h; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaf50e0 hkbStateMachine::isThereNextClosestStateId
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_c_o2.cpp:30 hkbStateMachine::isThereNextClosestStateId (CC0-1.0)
// Adapted bodies: hkbStateMachine::isThereNextClosestStateId
// minStateId, maxStateId, goesDown, candidateId: GUESS(low)
#include "hkbStateMachine_af50e0.h"

bool hkbStateMachine::isThereNextClosestStateId(std::int32_t a_stateId, std::int32_t a_eventId, std::int32_t& a_nextClosestStateId)
{
    std::int32_t minStateId = states._data[0]->stateId;
    std::int32_t maxStateId = minStateId;
    a_nextClosestStateId = currentStateId;
    const bool goesDown = transitionToNextHigherStateEventId != a_eventId;
    for (std::int32_t i = 0; i < states._size; ++i) {
        const std::int32_t candidateId = states._data[i]->stateId;
        if (candidateId < minStateId) {
            minStateId = candidateId;
        }
        if (candidateId > maxStateId) {
            maxStateId = candidateId;
        }
        if (goesDown) {
            if (candidateId < currentStateId && (currentStateId == a_nextClosestStateId || candidateId > a_nextClosestStateId)) {
                a_nextClosestStateId = candidateId;
            }
        } else {
            if (candidateId > currentStateId && (currentStateId == a_nextClosestStateId || candidateId < a_nextClosestStateId)) {
                a_nextClosestStateId = candidateId;
            }
        }
    }

    // No state lies further in this direction: go on from the other end.
    if (currentStateId == a_nextClosestStateId) {
        a_nextClosestStateId = goesDown ? maxStateId : minStateId;
    }
    if (wrapAroundStateId) {
        return true;
    }
    if (!goesDown) {
        if (a_nextClosestStateId > currentStateId) {
            return true;
        }
    } else if (a_nextClosestStateId < currentStateId) {
        return true;
    }
    return false;
}
