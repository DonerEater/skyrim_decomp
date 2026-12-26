// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; ReleaseReference, ReleaseElements and the empty base destructor follow hkbFootIkDriver_ad2240 (reconstruction/bshavok/hkbFootIkDriver_ad2240.cpp) in open pull request 4172 (contrib/batch-58, commit 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSetup: EXE_RTTI STANDIN; the class whose table the destructor stores; the merged unmapped/support/hkbCharacterSetup_afffe0.h brings its own hkReferencedObject without the reference functions and hides the members after the array
// retargetingSkeletonMappers, animationSkeleton, ragdollToAnimationSkeletonMapper, animationToRagdollSkeletonMapper, animationBindingSet, data, unscaledAnimationSkeleton, mirroredSkeleton, characterPropertyIdMap, criticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the classes behind the pointers are not modelled, only that each is a referenced object
// hkCriticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// ReleaseReference, ReleaseElements, a_reference, a_array, elements, i: GUESS(low)
// hkReferencedObject, hkBaseObject, hkRefPtr, hkArray, hkHeapArray, ClearAndDeallocate: from the bshavok headers they are included from, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkRefPtr.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

class hkCriticalSection;

// Empty and inline: the compared destructor finishes as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// What a behavior graph needs to know about the character it drives. gamebryo/nianimation/BShkbAnimationGraph_bcc750.h has a partial
// view of the same size without the base class.
class hkbCharacterSetup : public hkReferencedObject
{
public:
    // Gives up the references of the members from mirroredSkeleton back to animationSkeleton, then the array of mappers.
    ~hkbCharacterSetup() override;  // compared: 0xaffd40

    hkHeapArray<hkRefPtr<hkReferencedObject>> retargetingSkeletonMappers;        // 10
    hkRefPtr<hkReferencedObject>              animationSkeleton;                 // 20
    hkRefPtr<hkReferencedObject>              ragdollToAnimationSkeletonMapper;  // 28
    hkRefPtr<hkReferencedObject>              animationToRagdollSkeletonMapper;  // 30
    hkRefPtr<hkReferencedObject>              animationBindingSet;               // 38
    hkRefPtr<hkReferencedObject>              data;                              // 40
    hkRefPtr<hkReferencedObject>              unscaledAnimationSkeleton;         // 48
    hkRefPtr<hkReferencedObject>              mirroredSkeleton;                  // 50
    hkReferencedObject*                       characterPropertyIdMap;            // 58, a counted pointer in CommonLibSSE-NG
    hkCriticalSection*                        criticalSection;                   // 60
};
static_assert(offsetof(hkbCharacterSetup, retargetingSkeletonMappers) == 0x10, "hkbCharacterSetup::retargetingSkeletonMappers offset");
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup::animationSkeleton offset");
static_assert(offsetof(hkbCharacterSetup, mirroredSkeleton) == 0x50, "hkbCharacterSetup::mirroredSkeleton offset");
static_assert(sizeof(hkbCharacterSetup) == 0x68, "hkbCharacterSetup size");
