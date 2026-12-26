// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; ReleaseReference and the empty base destructor follow bshavok/hkbVariableValueSet_ad1ae0 of open pull request 4148 (commit 45c50e6b17, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad2240 hkbFootIkDriver::~hkbFootIkDriver
// CI hash: 0xad2240 ??1hkbFootIkDriver@@UEAA@XZ
// 0xb33280 hkMemoryResourceContainer::~hkMemoryResourceContainer
// CI hash: 0xb33280 ??1hkMemoryResourceContainer@@UEAA@XZ
// 0xc52950 hkaFootstepAnalysisInfoContainer::~hkaFootstepAnalysisInfoContainer
// CI hash: 0xc52950 ??1hkaFootstepAnalysisInfoContainer@@UEAA@XZ
// 0xc56d20 hkpExtendedMeshShape::Partc56d20::~Partc56d20
// CI hash: 0xc56d20 ??1Partc56d20@hkpExtendedMeshShape@@QEAA@XZ
// 0x1104690 hkbBehaviorClient::~hkbBehaviorClient
// CI hash: 0x1104690 ??1hkbBehaviorClient@@UEAA@XZ
// Adapted bodies: ReleaseReference, from reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp of open pull request 4148 (commit 45c50e6b17, same contributor, MIT)
#include "hkbFootIkDriver_ad2240.h"

// Gives up the reference a pointer holds, if any, and clears the pointer.
inline void ReleaseReference(hkRefPtr<hkReferencedObject>& a_reference)
{
    if (a_reference._ptr) {
        a_reference._ptr->RemoveReference();
    }
    a_reference._ptr = nullptr;
}

// Gives up every reference in the array, last one first; the array keeps its storage.
inline void ReleaseElements(RefArray& a_array)
{
    hkRefPtr<hkReferencedObject>* const elements = a_array._data;
    for (std::int32_t i = a_array._size - 1; i >= 0; --i) {
        ReleaseReference(elements[i]);
    }
}

// Deletes the object of every leg, first one first, and frees the array.
hkbFootIkDriver::~hkbFootIkDriver()
{
    for (std::int32_t i = 0; i < legs._size; ++i) {
        delete legs._data[i].solver;
    }
    legs.ClearAndDeallocate();
}

// Releases the second array, then the first; the member at 0x10 goes last.
hkMemoryResourceContainer::~hkMemoryResourceContainer()
{
    ReleaseElements(unk30);
    unk30.ClearAndDeallocate();
    ReleaseElements(unk20);
    unk20.ClearAndDeallocate();
}

// Releases the only array.
hkaFootstepAnalysisInfoContainer::~hkaFootstepAnalysisInfoContainer()
{
    ReleaseElements(unk10);
    unk10.ClearAndDeallocate();
}

// Releases the only array.
hkpExtendedMeshShape::Partc56d20::~Partc56d20()
{
    ReleaseElements(unk28);
    unk28.ClearAndDeallocate();
}

// Hands the two buffers to the function that presumably frees them, gives up the single reference, then frees the
// array of plain pointers and releases the array of references.
hkbBehaviorClient::~hkbBehaviorClient()
{
    Functionab55b0(&unk60);
    Functionab55b0(&unk48);
    ReleaseReference(unk40);
    unk30.ClearAndDeallocate();
    ReleaseElements(unk20);
    unk20.ClearAndDeallocate();
}
