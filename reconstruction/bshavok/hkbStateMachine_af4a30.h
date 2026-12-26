// Source exposure: mixed (the pinned image listing; community declarations; run-time type information, CrashLogger PDB names and layouts through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, StateInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the function uses is typed
// states, wildcardTransitions, stateIDToIndexMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk30 stands for seven members in a row
// findStateIndex, a_id: GUESS(low); as in the merged unmapped/support/hkbStateMachine_af47d0.h, whose function at 0xaf47d0 calls this one; the address 0xaf3a30 in a comment there is a slip, the call goes to 0xaf4a30
// unk048, unk0B0, idValue, unk6C, hkPointerMap_af4a30, Calleeaa6960, a_map, a_key, a_default, kNoState: GUESS(low); CommonLibSSE-NG has one 64-bit member at 0x68 of StateInfo, the function reads 32 bits there
// hkbGenerator, hkbBindable, hkArray, _data, _size: from bshavok/hkbGenerator.h, bshavok/hkbNode.h and bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbGenerator.h"

struct hkPointerMap_af4a30;

// The answer when no state has the id.
constexpr std::int32_t kNoState = -1;

// Looks a key up and returns the default when it is absent. Declared in the form of the merged unmapped/support/hkSerializeMultiMap_c61600.h.
std::uint64_t Calleeaa6960(const hkPointerMap_af4a30* a_map, std::uint64_t a_key, std::uint64_t a_default);  // callee at 0xaa6960

// Declared again: the merged unmapped/support/hkbStateMachine_af47d0.h and hkbStateMachine_af8b90.h keep everything from 0x48 on
// as untyped bytes, and bshavok/hkbStateMachine_adf9e0.h declares only the scope of two nested classes.
class hkbStateMachine : public hkbGenerator
{
public:
    // One state of the machine.
    class StateInfo : public hkbBindable
    {
    public:
        std::uint64_t unk30[7];  // 30
        std::int32_t  idValue;   // 68, the id that the search compares
        std::uint32_t unk6C;     // 6C
        std::uint64_t unk70;     // 70
    };

    // Returns the index of the state with this id, or -1 when there is none.
    std::int32_t findStateIndex(std::int32_t a_id);  // compared: 0xaf4a30

    std::uint64_t                unk048[9];            // 048
    hkArray<StateInfo*>          states;               // 090
    void*                        wildcardTransitions;  // 0A0
    const hkPointerMap_af4a30*   stateIDToIndexMap;    // 0A8
    std::uint64_t                unk0B0[11];           // 0B0
};
static_assert(offsetof(hkbStateMachine::StateInfo, idValue) == 0x68, "StateInfo::idValue offset");
static_assert(sizeof(hkbStateMachine::StateInfo) == 0x78, "StateInfo size");
static_assert(offsetof(hkbStateMachine, states) == 0x90, "hkbStateMachine::states offset");
static_assert(offsetof(hkbStateMachine, stateIDToIndexMap) == 0xA8, "hkbStateMachine::stateIDToIndexMap offset");
static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine size");
