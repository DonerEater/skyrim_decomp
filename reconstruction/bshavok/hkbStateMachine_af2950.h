// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine_af2950: EXE_RTTI STANDIN; hkbStateMachine with the members this function uses; the other merged views leave the element types of the two flag arrays out
// Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// isActive, activeTransitions, transitionFlags, wildcardTransitionFlags, delayedTransitions: OBSERVED; names and offsets from the image's reflection data
// ActiveTransition_af2950, DelayedTransition_af2950, hkbContext, EndTransitions, Functionaf9570, a_lastIndex, a_context, unk048, unk090, unk0F0: GUESS(low)
// hkbGenerator, hkArray, reserveExactly: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct hkbContext;
struct ActiveTransition_af2950;
struct DelayedTransition_af2950;

// A node that runs one of its states at a time and moves between them by transitions.
class hkbStateMachine_af2950 : public hkbGenerator
{
public:
    void Deactivate(const hkbContext& a_context);  // compared: 0xaf2950; slot 07 of the table, not declared virtual here because the shared bases leave slots out

    // guess: ends the active transitions up to this index.
    void EndTransitions(std::int32_t a_lastIndex, const hkbContext& a_context);  // callee at 0xaf7730
    void Functionaf9570(const hkbContext& a_context);                            // callee at 0xaf9570

    std::uint64_t                     unk048[8];                // 048
    bool                              isActive;                 // 088
    std::uint64_t                     unk090[4];                // 090
    hkArray<ActiveTransition_af2950>  activeTransitions;        // 0B0
    hkArray<std::uint8_t>             transitionFlags;          // 0C0
    hkArray<std::uint8_t>             wildcardTransitionFlags;  // 0D0
    hkArray<DelayedTransition_af2950> delayedTransitions;       // 0E0
    std::uint64_t                     unk0F0[3];                // 0F0
};
static_assert(offsetof(hkbStateMachine_af2950, isActive) == 0x88, "isActive offset");
static_assert(offsetof(hkbStateMachine_af2950, activeTransitions) == 0xB0, "activeTransitions offset");
static_assert(offsetof(hkbStateMachine_af2950, delayedTransitions) == 0xE0, "delayedTransitions offset");
static_assert(sizeof(hkbStateMachine_af2950) == 0x108, "hkbStateMachine size");
