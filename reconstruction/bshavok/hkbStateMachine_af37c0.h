// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the empty base destructor and the shape of the destructor follow hkpPoweredChainData (reconstruction/bshavok/hkpPoweredChainData_c35610.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here only the scope of the nested class
// TransitionInfoArray: EXE_RTTI STANDIN; the destructor stores the table of this class
// TransitionInfo, transitions, unk00, unk20, unk28, unk30: STANDIN GUESS(low); the elements of the only array of the class, 0x48 bytes each; unk30 is not the member of that name in StateInfo
// hkReferencedObject, hkBaseObject, hkHeapArray, RemoveReference, ClearAndDeallocate: from the bshavok headers they are included from, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// Empty and inline: the compared destructor finishes as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// The merged hkbStateMachine_adf9e0.h declares the nested class without members, on the hkReferencedObject of hkbNode.h, whose
// destructor is only declared; hkbStateMachine_af95c0.h builds the node itself on the same view. The destructor here needs the
// members and an empty base destructor, so only the scope is opened again.
class hkbStateMachine
{
public:
    // The transitions that can start in one state, or in any state.
    class TransitionInfoArray : public hkReferencedObject
    {
    public:
        // One transition of the state machine; what the two references are is not known.
        struct TransitionInfo
        {
            std::uint64_t       unk00[4];  // 00
            hkReferencedObject* unk20;     // 20, may be missing
            hkReferencedObject* unk28;     // 28, may be missing
            std::uint64_t       unk30[3];  // 30
        };

        // Gives up the two references of every transition and frees the array.
        ~TransitionInfoArray() override;  // compared: 0xaf37c0

        hkHeapArray<TransitionInfo> transitions;  // 10
    };
};
static_assert(sizeof(hkbStateMachine::TransitionInfoArray::TransitionInfo) == 0x48, "the element size the release multiplies by");
static_assert(offsetof(hkbStateMachine::TransitionInfoArray::TransitionInfo, unk20) == 0x20, "TransitionInfo::unk20 offset");
static_assert(offsetof(hkbStateMachine::TransitionInfoArray, transitions) == 0x10, "TransitionInfoArray::transitions offset");
static_assert(sizeof(hkbStateMachine::TransitionInfoArray) == 0x20, "TransitionInfoArray size");
