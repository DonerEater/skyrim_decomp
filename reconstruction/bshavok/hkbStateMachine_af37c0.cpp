// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the empty base destructor and the shape of the destructor follow hkpPoweredChainData (reconstruction/bshavok/hkpPoweredChainData_c35610.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xaf37c0 hkbStateMachine::TransitionInfoArray::~TransitionInfoArray
// CI hash: 0xaf37c0 ??1TransitionInfoArray@hkbStateMachine@@UEAA@XZ
// Adapted bodies: the loop over the array and its release follow hkpPoweredChainData::~hkpPoweredChainData, from reconstruction/bshavok/hkpPoweredChainData_c35610.cpp of open pull request 4184 (commit 8d3b9660eb, same contributor, MIT)
// transition, i, count: GUESS(low)
#include "hkbStateMachine_af37c0.h"

// Gives up the two references of every transition, first transition first, and frees the array.
hkbStateMachine::TransitionInfoArray::~TransitionInfoArray()
{
    const std::int32_t count = transitions._size;
    for (std::int32_t i = 0; i < count; ++i) {
        TransitionInfo& transition = transitions._data[i];
        if (transition.unk20) {
            transition.unk20->RemoveReference();
        }
        if (transition.unk28) {
            transition.unk28->RemoveReference();
        }
    }
    transitions.ClearAndDeallocate();
}
