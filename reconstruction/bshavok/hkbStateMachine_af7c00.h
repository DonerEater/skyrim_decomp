// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, StateInfo, TransitionInfoArray: EXE_RTTI
// StateMachineSelfTransitionMode, hkbEvent::id, kDefault, payload, a_timestep, a_context, hkbEvent, StartStateMode, a_class, a_collector, activeTransitions, currentStateID, currentStateIndexAndEntered, delayedTransitions, echoNextUpdate, eventToSendWhenStateOrTransitionChanges, hkbStateChooser, isActive, kChooser, kForceTransitionToStartState, kNoTransition, kRandom, kSync, kTransitionToStartState, lastLocalTime, maxSimultaneousTransitions, nextStartStateIndexOverride, previousStateID, randomTransitionEventID, returnToPreviousStateEventID, selfTransitionMode, sender, startStateChooser, startStateID, startStateMode, stateIDToIndexMap, stateOrTransitionChanged, states, syncVariableIndex, timeInState, transitionFlags, transitionToNextHigherStateEventID, transitionToNextLowerStateEventID, wildcardTransitionFlags, wildcardTransitions, wrapAroundStateID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DelayedTransition, TransitionFlags, kDelayed, transitionIndex, ApplyDelayedTransitions, FindStartState, GoToState, StartTransition, a_applyAll, a_stateID, a_transition, unk04, nextState, count, delayed, flags, i, a_activeChildrenOutput, a_children, a_flags, a_force, a_output, a_unk2, a_unk3, a_unk5, hkbEventPayload, mode, stateIndex, a_infoOut: GUESS(low)
// isDelayedTransitionReturnToPreviousState: OBSERVED; from the image's reflection data, as in the merged hkbStateMachine_af1980.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbGenerator_bb1150.h"

class hkbEventPayload;
class hkbStateChooser;

// Something that happened, and which node said so.
class hkbEvent
{
public:
    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
    hkbNode*         sender;   // 10
};
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent size");

// Runs one of several states, each with its own generator, and changes between them.
class hkbStateMachine : public hkbGenerator
{
public:
    class StateInfo;
    class TransitionInfoArray;

    enum class StartStateMode : std::uint8_t
    {
        kDefault = 0,
        kSync = 1,
        kRandom = 2,
        kChooser = 3
    };

    enum class StateMachineSelfTransitionMode : std::uint8_t
    {
        kNoTransition = 0,
        kTransitionToStartState = 1,
        kForceTransitionToStartState = 2
    };

    enum TransitionFlags : std::uint8_t
    {
        kDelayed = 1 << 1
    };

    // A transition that waits for its time. It belongs to a state or, with a state index of -1, to all of them.
    struct DelayedTransition
    {
        std::int16_t  stateIndex;       // 00
        std::int16_t  transitionIndex;  // 02
        std::uint32_t unk04[4];         // 04
        hkBool        isDelayedTransitionReturnToPreviousState;  // 14
    };

    ~hkbStateMachine() override;  // 00

    const hkClass* GetClassType() const override;                                                                                                                 // 01
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;                                                        // 02
    void Unk_03() override;                                                                                                                                       // 03
    void Activate(const hkbContext& a_context) override;                                                                                                          // 04
    void Update(const hkbContext& a_context, float a_timestep) override;                                                                                          // 05
    void Unk_06() override;                                                                                                                                       // 06
    void Deactivate(const hkbContext& a_context) override;                                                                                                        // 07
    void Unk_08() override;                                                                                                                                       // 08
    void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children) override;                                                                                   // 09
    void Unk_0A() override;                                                                                                                                       // 0A
    void Unk_0C() override;                                                                                                                                       // 0C
    void Unk_0D() override;                                                                                                                                       // 0D
    void Unk_0E() override;                                                                                                                                       // 0E
    void Unk_0F() override;                                                                                                                                       // 0F
    void Unk_10() override;                                                                                                                                       // 10
    void Unk_11() override;                                                                                                                                       // 11
    void Unk_12() override;                                                                                                                                       // 12
    void Unk_14() override;                                                                                                                                       // 14
    void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep) override;  // 17
    bool Unk_18() override;                                                                                                                                       // 18
    void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const override;                                                                          // 19
    void Unk_1B() override;                                                                                                                                       // 1B

    // Changes to the start state again if that was asked for, then starts the first delayed transition that is due, or the first of all.
    void ApplyDelayedTransitions(const hkbContext& a_context, bool a_applyAll);  // compared: 0xaf7c00

    std::int32_t FindStartState(const hkbContext& a_context);                                                                     // callee at 0xaf8d30, declared only
    void GoToState(std::int32_t a_stateID, const hkbContext& a_context, bool a_unk3, bool a_force, bool a_unk5);                  // callee at 0xaf4600, declared only
    void StartTransition(const hkbContext& a_context, DelayedTransition* a_transition, bool a_unk2);                              // callee at 0xaf71c0, declared only

    hkbEvent                   eventToSendWhenStateOrTransitionChanges;  // 48
    hkbStateChooser*           startStateChooser;                        // 60
    std::int32_t               startStateID;                             // 68
    std::int32_t               returnToPreviousStateEventID;             // 6C
    std::int32_t               randomTransitionEventID;                  // 70
    std::int32_t               transitionToNextHigherStateEventID;       // 74
    std::int32_t               transitionToNextLowerStateEventID;        // 78
    std::int32_t               syncVariableIndex;                        // 7C
    std::int32_t               currentStateID;                           // 80
    bool                       wrapAroundStateID;                        // 84
    std::int8_t                maxSimultaneousTransitions;               // 85
    StartStateMode             startStateMode;                           // 86
    StateMachineSelfTransitionMode         selfTransitionMode;                       // 87
    bool                       isActive;                                 // 88
    hkArray<StateInfo*>        states;                                   // 90
    TransitionInfoArray*       wildcardTransitions;                      // A0
    void*                      stateIDToIndexMap;                        // A8
    hkArray<void*>             activeTransitions;                        // B0
    hkArray<std::uint8_t>      transitionFlags;                          // C0; TransitionFlags
    hkArray<std::uint8_t>      wildcardTransitionFlags;                  // D0; TransitionFlags
    hkArray<DelayedTransition> delayedTransitions;                       // E0
    float                      timeInState;                              // F0
    float                      lastLocalTime;                            // F4
    std::int32_t               previousStateID;                          // F8
    std::int32_t               nextStartStateIndexOverride;              // FC
    bool                       stateOrTransitionChanged;                 // 100
    bool                       echoNextUpdate;                           // 101
    std::uint16_t              currentStateIndexAndEntered;              // 102
};
static_assert(sizeof(hkbStateMachine::DelayedTransition) == 0x18, "DelayedTransition size");
static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine size");
