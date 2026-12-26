// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the pointer that releases what it holds and the loop over the elements follow hkbStateMachine_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxScene_ca48d0: EXE_RTTI STANDIN; a view of hkxScene with all its members and its destructor; the merged unmapped/support/hkxScene_c47950.h keeps the members after the two strings as unknown words
// modeller, asset, sceneLength, rootNode, selectionSets, cameras, lights, meshes, materials, inplaceTextures, externalTextures, skinBindings, appliedTransform: OBSERVED; names and offsets from the image's reflection data
// hkReferencedObject_ca48d0: EXE_RTTI STANDIN; the counted base with an inline destructor, which the merged hkReferencedObject_aa26b0.h declares out of line
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefPtr_ca48d0: STANDIN GUESS(low); a counted pointer that releases its object; the merged hkRefPtr.h has no destructor
// StringPtr_ca48d0, StringPtr_ca48d0::~StringPtr_ca48d0: STANDIN GUESS(low); a view of hkStringPtr, whose merged headers declare no destructor
// unk00, unk0C, DestroyElements_ca48d0, a_array, elements, index: GUESS(low)
// hkHeapArray, hkRefPtr, hkReferencedObject, hkBaseObject: from bshavok/hkHeapArray_b96a60.h, bshavok/hkRefPtr.h and bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkRefPtr.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// A pointer that gives its reference back.
template <class T>
class RefPtr_ca48d0 : public hkRefPtr<T>
{
public:
    // Gives the reference back, if there is one.
    ~RefPtr_ca48d0()
    {
        if (this->_ptr) {
            this->_ptr->RemoveReference();
        }
        this->_ptr = nullptr;
    }
};

// Destroys the elements of an array, last one first; the array itself is not changed.
template <class T>
inline void DestroyElements_ca48d0(hkHeapArray<T>& a_array)
{
    T* const elements = a_array._data;
    for (std::int32_t index = a_array._size - 1; index >= 0; --index) {
        elements[index].~T();
    }
}

// A string that is destroyed out of line; only its one word is declared.
class StringPtr_ca48d0
{
public:
    ~StringPtr_ca48d0();  // callee at 0xaa77d0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(StringPtr_ca48d0) == 0x8, "StringPtr_ca48d0 size");

// A counted object that has nothing of its own to destroy.
class hkReferencedObject_ca48d0 : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject_ca48d0) == 0x10, "hkReferencedObject_ca48d0 size");

// A scene of exported content; the classes of the objects it refers to are not modelled.
class hkxScene_ca48d0 : public hkReferencedObject_ca48d0
{
public:
    ~hkxScene_ca48d0() override;  // compared: 0xca48d0

    StringPtr_ca48d0                               modeller;              // 10
    StringPtr_ca48d0                               asset;                 // 18
    float                                          sceneLength;           // 20
    RefPtr_ca48d0<hkReferencedObject>              rootNode;              // 28
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> selectionSets;         // 30
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> cameras;               // 40
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> lights;                // 50
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> meshes;                // 60
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> materials;             // 70
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> inplaceTextures;       // 80
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> externalTextures;      // 90
    hkHeapArray<RefPtr_ca48d0<hkReferencedObject>> skinBindings;          // A0
    float                                          appliedTransform[12];  // B0
};
static_assert(offsetof(hkxScene_ca48d0, rootNode) == 0x28, "rootNode offset");
static_assert(offsetof(hkxScene_ca48d0, selectionSets) == 0x30, "selectionSets offset");
static_assert(offsetof(hkxScene_ca48d0, skinBindings) == 0xA0, "skinBindings offset");
static_assert(offsetof(hkxScene_ca48d0, appliedTransform) == 0xB0, "appliedTransform offset");
static_assert(sizeof(hkxScene_ca48d0) == 0xE0, "hkxScene_ca48d0 size");
