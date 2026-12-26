// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owning array and the destructor over owning arrays follow ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in merged pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaDefaultAnimationControlMapperData, hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type
// mapper, srcBoneToTrackIndices, dstBoneToTrackIndices, dstTrackToBoneIndices: CRASHLOGGER_PDB(59818@2026.10.24); the PDB layout without its member prefix
// Sharedaa2770, Sharedaa2770::RemoveReference: from bshavok/hkpBreakableConstraintData_b76080.h, labelled there; stands for the skeleton mapper the PDB layout names
// OwningArray_bf67b0, OwningArray_bf67b0::~OwningArray_bf67b0: STANDIN GUESS(low); stands for the Havok array that frees itself
// hkHeapArray, ClearAndDeallocate, hkReferencedObjectInlineView: from bshavok/hkHeapArray_b96a60.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpBreakableConstraintData_b76080.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_bf67b0 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_bf67b0() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_bf67b0<std::int16_t>) == 0x10, "OwningArray_bf67b0 size");

// How the bones and tracks of one skeleton map to those of another.
class hkaDefaultAnimationControlMapperData : public hkReferencedObjectInlineView
{
public:
    // Releases the skeleton mapper, then destroys the three arrays, last one first.
    ~hkaDefaultAnimationControlMapperData() override;  // compared: 0xbf67b0

    Sharedaa2770*                    mapper;                 // 10
    OwningArray_bf67b0<std::int16_t> srcBoneToTrackIndices;  // 18
    OwningArray_bf67b0<std::int16_t> dstBoneToTrackIndices;  // 28
    OwningArray_bf67b0<std::int16_t> dstTrackToBoneIndices;  // 38
};
static_assert(offsetof(hkaDefaultAnimationControlMapperData, mapper) == 0x10, "hkaDefaultAnimationControlMapperData::mapper offset");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, srcBoneToTrackIndices) == 0x18, "hkaDefaultAnimationControlMapperData::srcBoneToTrackIndices offset");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, dstBoneToTrackIndices) == 0x28, "hkaDefaultAnimationControlMapperData::dstBoneToTrackIndices offset");
static_assert(offsetof(hkaDefaultAnimationControlMapperData, dstTrackToBoneIndices) == 0x38, "hkaDefaultAnimationControlMapperData::dstTrackToBoneIndices offset");
static_assert(sizeof(hkaDefaultAnimationControlMapperData) == 0x48, "hkaDefaultAnimationControlMapperData size");
