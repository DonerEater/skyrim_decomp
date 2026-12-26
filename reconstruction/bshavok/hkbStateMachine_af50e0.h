// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkbBlenderGenerator_b02f20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, StateInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// eventToSendWhenStateOrTransitionChanges, startStateChooser, syncVariableIndex, maxSimultaneousTransitions, startStateMode, selfTransitionMode, isActive, states, listeners, enterNotifyEvents, exitNotifyEvents, transitions, generator, stateId, probability, startStateId, returnToPreviousStateEventId, randomTransitionEventId, transitionToNextHigherStateEventId, transitionToNextLowerStateEventId, currentStateId, wrapAroundStateId, enable, name: OBSERVED; the member names in the image's reflection data
// isThereNextClosestStateId: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stateId, a_eventId, a_nextClosestStateId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBlenderGenerator_b02f20.h"

// Runs one of several generators at a time and changes between them on events.
class hkbStateMachine : public hkbGenerator
{
public:
    class StateInfo : public hkbBindable
    {
    public:
        hkArray<void*>  listeners;          // 30
        hkRefPtr<void>  enterNotifyEvents;  // 40
        hkRefPtr<void>  exitNotifyEvents;   // 48
        hkRefPtr<void>  transitions;        // 50
        hkRefPtr<void>  generator;          // 58
        hkStringPtr     name;               // 60
        std::int32_t    stateId;            // 68
        float           probability;        // 6C
        hkBool          enable;             // 70
    };
    static_assert(sizeof(StateInfo) == 0x78, "hkbStateMachine::StateInfo size");

private:
    bool isThereNextClosestStateId(std::int32_t a_stateId, std::int32_t a_eventId, std::int32_t& a_nextClosestStateId);  // compared: 0xaf50e0

    std::uint64_t        eventToSendWhenStateOrTransitionChanges[3];  // 48
    hkRefPtr<void>       startStateChooser;                    // 60
    std::int32_t         startStateId;                         // 68
    std::int32_t         returnToPreviousStateEventId;         // 6C
    std::int32_t         randomTransitionEventId;              // 70
    std::int32_t         transitionToNextHigherStateEventId;   // 74
    std::int32_t         transitionToNextLowerStateEventId;    // 78
    std::int32_t         syncVariableIndex;                    // 7C
    std::int32_t         currentStateId;                       // 80
    hkBool               wrapAroundStateId;                    // 84
    std::int8_t          maxSimultaneousTransitions;           // 85
    std::int8_t          startStateMode;                       // 86
    std::int8_t          selfTransitionMode;                   // 87
    hkBool               isActive;                             // 88
    hkArray<StateInfo*>  states;                               // 90
};
