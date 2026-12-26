// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the empty base destructor and the shape of the destructor follow hkpPoweredChainData (reconstruction/bshavok/hkpPoweredChainData_c35610.h and .cpp) in open pull request 4184 (commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSerializedDisplayRbTransforms: EXE_RTTI STANDIN; the destructor stores the table of this class
// Elementba69d0, transforms, unk00, unk08: STANDIN GUESS(low); the elements of the only array of the class, 0x50 bytes each
// hkReferencedObject, hkBaseObject, hkHeapArray, RemoveReference, ClearAndDeallocate: from the bshavok headers they are included from, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// Empty and inline: the compared destructor finishes as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// The merged bshavok/hkpSerializedDisplayRbTransforms_b9b7e0.h has neither the array nor a destructor.
class hkpSerializedDisplayRbTransforms : public hkReferencedObject
{
public:
    // Presumably a rigid body and the transform it is displayed with.
    struct Elementba69d0
    {
        hkReferencedObject* unk00;     // 00
        std::uint64_t       unk08[9];  // 08
    };

    // Gives up the reference of every element and frees the array.
    ~hkpSerializedDisplayRbTransforms() override;  // compared: 0xba69d0

    hkHeapArray<Elementba69d0> transforms;  // 10
};
static_assert(sizeof(hkpSerializedDisplayRbTransforms::Elementba69d0) == 0x50, "the element size the release multiplies by");
static_assert(offsetof(hkpSerializedDisplayRbTransforms, transforms) == 0x10, "hkpSerializedDisplayRbTransforms::transforms offset");
