// Source exposure: mixed (the pinned image listing; the image's run-time type information, its reflection data, community declarations, CrashLogger PDB names and momusdigital sibling declarations, partly through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine_af4600: EXE_RTTI STANDIN; a view of hkbStateMachine; the merged hkbStateMachine_af47d0.h and hkbStateMachine_af8b90.h keep its members as unknown bytes, the other merged views leave them out
// currentStateId, isActive, activeTransitions, delayedTransitions, stateOrTransitionChanged: OBSERVED; names and offsets from the image's reflection data
// Functionaf4600, Functionaf51f0, Functionaf5a90, Functionaf6700, Functionaf7730, Functionaf7e60, Functionaf8b20: GUESS(low); placeholders, CrashLogger gives only old-build addresses for them
// ActiveTransition_af4600, DelayedTransition_af4600, TransitionRecord_af4600, ReleasedArray_af4600: GUESS(low) STANDIN; the elements of three arrays, and an array that gives its storage back at the end
// kNoEvent, a_stateId, a_context, a_skipTransitions, a_force, a_flag, a_flag1, a_flag2, a_graph, a_eventId, a_fromStateId, a_toStateId, a_eventIdMap, a_transitions, a_index, a_unk, graph, transitions, unk00, unk048, unk084, unk090, unk0C0, unk0F0: GUESS(low)
// hkbNode_accb40, hkbBehaviorGraph_accb40, hkbContext_accb40: from bshavok/hkbBehaviorGraph_accb40.h; hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h; hkArray, hkReferencedObject: through both; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbBehaviorGraph_accb40.h"

struct ActiveTransition_af4600;
struct DelayedTransition_af4600;

// One transition that could be taken; only its size is known.
struct TransitionRecord_af4600
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(TransitionRecord_af4600) == 0x10, "TransitionRecord_af4600 size");

// A heap array of a function, which the function gives back when it ends.
template <class T>
class ReleasedArray_af4600 : public hkHeapArray<T>
{
public:
    // Gives the storage back.
    ~ReleasedArray_af4600() { this->ClearAndDeallocate(); }
};

// A node that runs one of its states at a time and moves between them by transitions.
class hkbStateMachine_af4600 : public hkbNode_accb40
{
public:
    static constexpr std::int32_t kNoEvent = -1;

    void Functionaf4600(std::int32_t a_stateId, hkbContext_accb40& a_context, bool a_skipTransitions, bool a_force, bool a_flag);  // compared: 0xaf4600

    // Callee at 0xaf51f0; presumably tells whether a transition may start now.
    bool Functionaf51f0(hkbBehaviorGraph_accb40* a_graph);
    // Callee at 0xaf5a90; presumably lists the transitions from one state to another.
    void Functionaf5a90(hkbBehaviorGraph_accb40* a_graph, std::int32_t a_eventId, std::int32_t a_fromStateId, std::int32_t a_toStateId, bool a_flag1, bool a_flag2, hkReferencedObject* a_eventIdMap, hkbContext_accb40& a_context, hkArray<TransitionRecord_af4600>& a_transitions);
    // Callee at 0xaf6700; presumably starts one of the listed transitions.
    void Functionaf6700(hkbContext_accb40& a_context, const hkArray<TransitionRecord_af4600>& a_transitions, std::int32_t a_unk, bool a_flag1, bool a_flag2);
    // Callee at 0xaf7730; presumably ends the active transitions up to this index.
    void Functionaf7730(std::int32_t a_index, hkbContext_accb40& a_context);
    // Callee at 0xaf7e60; presumably makes the state the current one.
    void Functionaf7e60(std::int32_t a_stateId, bool a_flag1, hkbContext_accb40& a_context, bool a_flag2);
    // Callee at 0xaf8b20; presumably writes the state id to the variable that follows it.
    void Functionaf8b20(hkbContext_accb40& a_context, std::int32_t a_stateId);

    std::uint64_t                     unk048[7];                 // 048
    std::int32_t                      currentStateId;            // 080
    std::uint32_t                     unk084;                    // 084
    bool                              isActive;                  // 088
    std::uint64_t                     unk090[4];                 // 090
    hkArray<ActiveTransition_af4600>  activeTransitions;         // 0B0
    std::uint64_t                     unk0C0[4];                 // 0C0
    hkArray<DelayedTransition_af4600> delayedTransitions;        // 0E0
    std::uint64_t                     unk0F0[2];                 // 0F0
    bool                              stateOrTransitionChanged;  // 100
};
static_assert(offsetof(hkbStateMachine_af4600, currentStateId) == 0x80, "currentStateId offset");
static_assert(offsetof(hkbStateMachine_af4600, isActive) == 0x88, "isActive offset");
static_assert(offsetof(hkbStateMachine_af4600, activeTransitions) == 0xB0, "activeTransitions offset");
static_assert(offsetof(hkbStateMachine_af4600, delayedTransitions) == 0xE0, "delayedTransitions offset");
static_assert(offsetof(hkbStateMachine_af4600, stateOrTransitionChanged) == 0x100, "stateOrTransitionChanged offset");
static_assert(sizeof(hkbStateMachine_af4600) == 0x108, "hkbStateMachine_af4600 size");
