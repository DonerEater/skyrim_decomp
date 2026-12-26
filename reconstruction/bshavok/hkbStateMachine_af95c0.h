// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included shared headers, CrashLogger PDB layouts).
// Code origin: written from the pinned image listing; the form follows the merged BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, hkbStateMachine::hkbStateMachine: STANDIN EXE_RTTI; the class of the table that the constructor stores; the merged hkbStateMachine_adf9e0.h declares only the scope around two nested classes
// eventToSendWhenStateOrTransitionChanges, startStateChooser, startStateID, returnToPreviousStateEventID, randomTransitionEventID, transitionToNextHigherStateEventID, transitionToNextLowerStateEventID, syncVariableIndex, currentStateID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// wrapAroundStateID, maxSimultaneousTransitions, startStateMode, selfTransitionMode, isActive, states, wildcardTransitions, stateIDToIndexMap, activeTransitions, transitionFlags, wildcardTransitionFlags, delayedTransitions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timeInState, lastLocalTime, previousStateID, nextStartStateIndexOverride, stateOrTransitionChanged, echoNextUpdate, currentStateIndexAndEntered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionaf9290, a_flag: GUESS(low); the callee has no real name in CrashLogger
// hkbNode, hkFinishLoadedObjectFlag, finishing, hkArray, hkHeapArray: from bshavok/hkbNode.h, bshavok/hkArray.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbNode.h"

// A behaviour node that runs one of its states at a time. In the image hkbGenerator stands between it and hkbNode; the merged
// bshavok/hkbGenerator.h adds no members and has no constructor for loaded objects, so it is left out here.
class hkbStateMachine : public hkbNode
{
public:
    // Rebuilds a state machine that was loaded in place.
    explicit hkbStateMachine(hkFinishLoadedObjectFlag a_flag);  // compared: 0xaf95c0

    // guess: rebuilds what was not saved with the state machine.
    void Functionaf9290();  // callee at 0xaf9290

    std::uint64_t      eventToSendWhenStateOrTransitionChanges[3];  // 048
    void*              startStateChooser;                           // 060
    std::int32_t       startStateID;                                // 068
    std::int32_t       returnToPreviousStateEventID;                // 06C
    std::int32_t       randomTransitionEventID;                     // 070
    std::int32_t       transitionToNextHigherStateEventID;          // 074
    std::int32_t       transitionToNextLowerStateEventID;           // 078
    std::int32_t       syncVariableIndex;                           // 07C
    std::int32_t       currentStateID;                              // 080
    bool               wrapAroundStateID;                           // 084
    std::int8_t        maxSimultaneousTransitions;                  // 085
    std::uint8_t       startStateMode;                              // 086
    std::uint8_t       selfTransitionMode;                          // 087
    bool               isActive;                                    // 088
    hkArray<void*>     states;                                      // 090
    void*              wildcardTransitions;                         // 0A0
    void*              stateIDToIndexMap;                           // 0A8
    hkHeapArray<void*> activeTransitions;                           // 0B0
    hkHeapArray<void*> transitionFlags;                             // 0C0
    hkHeapArray<void*> wildcardTransitionFlags;                     // 0D0
    hkHeapArray<void*> delayedTransitions;                          // 0E0
    float              timeInState;                                 // 0F0
    float              lastLocalTime;                               // 0F4
    std::int32_t       previousStateID;                             // 0F8
    std::int32_t       nextStartStateIndexOverride;                 // 0FC
    bool               stateOrTransitionChanged;                    // 100
    bool               echoNextUpdate;                              // 101
    std::uint16_t      currentStateIndexAndEntered;                 // 102
};
static_assert(offsetof(hkbStateMachine, states) == 0x90, "hkbStateMachine::states offset");
static_assert(offsetof(hkbStateMachine, activeTransitions) == 0xB0, "hkbStateMachine::activeTransitions offset");
static_assert(offsetof(hkbStateMachine, delayedTransitions) == 0xE0, "hkbStateMachine::delayedTransitions offset");
static_assert(offsetof(hkbStateMachine, nextStartStateIndexOverride) == 0xFC, "hkbStateMachine::nextStartStateIndexOverride offset");
static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine size");
