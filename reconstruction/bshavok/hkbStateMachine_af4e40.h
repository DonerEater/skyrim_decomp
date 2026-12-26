// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; community declarations, sibling decompilation names and sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine_af4e40: EXE_RTTI STANDIN; hkbStateMachine with the members that the image's reflection data names; the other merged headers leave them out
// eventToSendWhenStateOrTransitionChanges, startStateChooser, startStateId, returnToPreviousStateEventId, randomTransitionEventId, transitionToNextHigherStateEventId, transitionToNextLowerStateEventId, syncVariableIndex, currentStateId: OBSERVED; reflection data
// wrapAroundStateId, maxSimultaneousTransitions, startStateMode, selfTransitionMode, isActive, states, wildcardTransitions, stateIdToIndexMap, activeTransitions, transitionFlags, wildcardTransitionFlags, delayedTransitions: OBSERVED; reflection data
// timeInState, lastLocalTime, previousStateId, nextStartStateIndexOverride, stateOrTransitionChanged, echoNextUpdate, sCurrentStateIndexAndEntered: OBSERVED; reflection data
// ActiveTransitionInfo, transitionEffect, transitionEffectInternalStateInfo, transitionInfoReference, transitionInfoReferenceForTE, fromStateId, toStateId, isReturnToPreviousState: OBSERVED; reflection data
// TransitionInfoReference, fromStateIndex, transitionIndex, stateMachineId: OBSERVED; reflection data
// CalcContentStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// AddMapMemory, unk10, a_name, a_object, a_flags, a_class, a_collector, a_size: GUESS(low)
// used, allocated, a_map: GUESS(low)
// CalcStatisticsFromClass, AddClassObject: GUESS(low); as in the merged hkbAttachmentModifier_b05680.h and hkClass_b05680.h, where the second is a method
// hkArray, hkReferencedObject, hkClass, hkStatisticsCollector, AddMemory, kObjectMemory, Objaa68c0, Functionab0710: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_ab0710.h"
#include "../unmapped/support/Objaa68c0.h"
#include "hkArray.h"
#include "hkReferencedObject.h"
#include "hkStatisticsCollector.h"

// guess: reports what an object of a_size bytes inside an array points to. Callee at 0xab05c0.
void AddClassObject(hkStatisticsCollector* a_collector, const char* a_name, const void* a_object, std::int32_t a_size, std::int32_t a_flags);

// Reports the memory of a map.
inline void AddMapMemory(hkStatisticsCollector* a_collector, const char* a_name, const Objaa68c0& a_map)
{
    const std::int32_t used = a_map.Functionaa68c0();
    const std::int32_t allocated = Functionab0710(a_map.unk00, used);
    a_collector->AddMemory(hkStatisticsCollector::kObjectMemory, a_name, reinterpret_cast<const void*>(a_map.unk00), used, allocated);
}

// guess: reports the object itself, under its class. Callee at 0xaa89f0.
void CalcStatisticsFromClass(const hkReferencedObject* a_object, const hkClass* a_class, hkStatisticsCollector* a_collector);

class hkbStateMachine_af4e40 : public hkReferencedObject
{
public:
    struct TransitionInfoReference
    {
        std::int16_t fromStateIndex;   // 00
        std::int16_t transitionIndex;  // 02
        std::int16_t stateMachineId;   // 04
    };

    // One transition that is running.
    struct ActiveTransitionInfo
    {
        void*                   transitionEffect;                   // 00
        void*                   transitionEffectInternalStateInfo;  // 08
        TransitionInfoReference transitionInfoReference;            // 10
        TransitionInfoReference transitionInfoReferenceForTE;       // 16
        std::int32_t            fromStateId;                        // 1C
        std::int32_t            toStateId;                          // 20
        bool                    isReturnToPreviousState;            // 24
    };
    static_assert(sizeof(ActiveTransitionInfo) == 0x28, "ActiveTransitionInfo size");

    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02, compared: 0xaf4e40

    std::uint8_t                  unk10[0x38];                              // 10, the members of the node and its bases
    std::uint8_t                  eventToSendWhenStateOrTransitionChanges[0x18];  // 48, an event
    void*                         startStateChooser;                        // 60
    std::int32_t                  startStateId;                             // 68
    std::int32_t                  returnToPreviousStateEventId;             // 6C
    std::int32_t                  randomTransitionEventId;                  // 70
    std::int32_t                  transitionToNextHigherStateEventId;       // 74
    std::int32_t                  transitionToNextLowerStateEventId;        // 78
    std::int32_t                  syncVariableIndex;                        // 7C
    std::int32_t                  currentStateId;                           // 80
    bool                          wrapAroundStateId;                        // 84
    std::int8_t                   maxSimultaneousTransitions;               // 85
    std::int8_t                   startStateMode;                           // 86
    std::int8_t                   selfTransitionMode;                       // 87
    bool                          isActive;                                 // 88
    hkArray<void*>                states;                                   // 90
    void*                         wildcardTransitions;                      // A0
    Objaa68c0*                    stateIdToIndexMap;                        // A8
    hkArray<ActiveTransitionInfo> activeTransitions;                        // B0
    hkArray<void>                 transitionFlags;                          // C0
    hkArray<void>                 wildcardTransitionFlags;                  // D0
    hkArray<void>                 delayedTransitions;                       // E0
    float                         timeInState;                              // F0
    float                         lastLocalTime;                            // F4
    std::int32_t                  previousStateId;                          // F8
    std::int32_t                  nextStartStateIndexOverride;              // FC
    bool                          stateOrTransitionChanged;                 // 100
    bool                          echoNextUpdate;                           // 101
    std::uint16_t                 sCurrentStateIndexAndEntered;             // 102
};
static_assert(offsetof(hkbStateMachine_af4e40, startStateId) == 0x68, "startStateId offset");
static_assert(offsetof(hkbStateMachine_af4e40, stateIdToIndexMap) == 0xA8, "stateIdToIndexMap offset");
static_assert(offsetof(hkbStateMachine_af4e40, activeTransitions) == 0xB0, "activeTransitions offset");
static_assert(sizeof(hkbStateMachine_af4e40) == 0x108, "hkbStateMachine size");
