// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; ReleaseReference, ReleaseElements and the empty base destructor follow hkbFootIkDriver_ad2240 (reconstruction/bshavok/hkbFootIkDriver_ad2240.cpp) in open pull request 4172 (contrib/batch-58, commit 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaffd40 hkbCharacterSetup::~hkbCharacterSetup
// CI hash: 0xaffd40 ??1hkbCharacterSetup@@UEAA@XZ
// Adapted bodies: ReleaseReference, ReleaseElements and hkReferencedObject::~hkReferencedObject, from reconstruction/bshavok/hkbFootIkDriver_ad2240.cpp and .h in open pull request 4172 (contrib/batch-58, commit 718529bc42, same contributor, MIT)
#include "hkbCharacterSetup_affd40.h"

// Gives up the reference a pointer holds, if any, and clears the pointer.
inline void ReleaseReference(hkRefPtr<hkReferencedObject>& a_reference)
{
    if (a_reference._ptr) {
        a_reference._ptr->RemoveReference();
    }
    a_reference._ptr = nullptr;
}

// Gives up every reference in the array, last one first; the array keeps its storage.
inline void ReleaseElements(hkHeapArray<hkRefPtr<hkReferencedObject>>& a_array)
{
    hkRefPtr<hkReferencedObject>* const elements = a_array._data;
    for (std::int32_t i = a_array._size - 1; i >= 0; --i) {
        ReleaseReference(elements[i]);
    }
}

// Releases the single references, last member first, then the array of mappers and its storage.
// The merged hkRefPtr only holds the pointer and has no destructor, so each reference is given up by name.
// NOTE: original leaves characterPropertyIdMap and criticalSection alone here. CommonLibSSE-NG has the first as a counted pointer; that
// its reference is not given up suggests a plain pointer in this build.
hkbCharacterSetup::~hkbCharacterSetup()
{
    ReleaseReference(mirroredSkeleton);
    ReleaseReference(unscaledAnimationSkeleton);
    ReleaseReference(data);
    ReleaseReference(animationBindingSet);
    ReleaseReference(animationToRagdollSkeletonMapper);
    ReleaseReference(ragdollToAnimationSkeletonMapper);
    ReleaseReference(animationSkeleton);
    ReleaseElements(retargetingSkeletonMappers);
    retargetingSkeletonMappers.ClearAndDeallocate();
}
