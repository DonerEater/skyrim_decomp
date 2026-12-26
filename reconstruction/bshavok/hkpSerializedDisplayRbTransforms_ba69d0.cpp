// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the empty base destructor and the shape of the destructor follow hkpPoweredChainData (reconstruction/bshavok/hkpPoweredChainData_c35610.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xba69d0 hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms
// CI hash: 0xba69d0 ??1hkpSerializedDisplayRbTransforms@@UEAA@XZ
// Adapted bodies: the loop over the array and its release follow hkpPoweredChainData::~hkpPoweredChainData, from reconstruction/bshavok/hkpPoweredChainData_c35610.cpp of open pull request 4184 (commit 8d3b9660eb, same contributor, MIT)
// i, count: GUESS(low)
#include "hkpSerializedDisplayRbTransforms_ba69d0.h"

// Gives up the reference of every element, first one first, and frees the array.
hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms()
{
    const std::int32_t count = transforms._size;
    for (std::int32_t i = 0; i < count; ++i) {
        transforms._data[i].unk00->RemoveReference();  // NOTE: original does not check the pointer for null
    }
    transforms.ClearAndDeallocate();
}
