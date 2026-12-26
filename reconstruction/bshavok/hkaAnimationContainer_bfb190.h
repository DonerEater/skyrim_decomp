// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationContainer: EXE_RTTI STANDIN; the class whose deleting destructor, slot 0 of its table, calls the compared function; declared again because the merged hkaAnimationContainer_bfb0b0.h has no members
// Functionbfb190: GUESS(low); does the work of the class's destructor; a named method because a destructor written for this class would also set its table, which this function leaves alone
// skeletons, animations, bindings, attachments, skins: OBSERVED; names and offsets from the image's reflection data
// ReleaseReference_bfb190, a_reference, DestroyElements_bfb190, a_elements, a_count, i: GUESS(low); the steps by which an array gives up its elements
// OwningRef_bfb190, OwningRef_bfb190::~OwningRef_bfb190: STANDIN GUESS(low); stands for the Havok pointer that releases its object
// hkStringPtr_bfb190, hkStringPtr_bfb190::~hkStringPtr_bfb190, unk00: STANDIN GUESS(low); a view of hkStringPtr, declared again because the merged headers of that name declare no destructor
// hkReferencedObject, hkHeapArray, hkRefPtr: from bshavok/hkReferencedObject_aa26b0.h, bshavok/hkHeapArray_b96a60.h and bshavok/hkRefPtr.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkRefPtr.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

// Empty and inline: the compared functions finish as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// Gives up the reference a pointer holds, if any, and clears the pointer.
inline void ReleaseReference_bfb190(hkRefPtr<hkReferencedObject>& a_reference)
{
    if (a_reference._ptr) {
        a_reference._ptr->RemoveReference();
    }
    a_reference._ptr = nullptr;
}

// A pointer that gives up its reference when it is destroyed.
class OwningRef_bfb190 : public hkRefPtr<hkReferencedObject>
{
public:
    // Releases the object, if there is one.
    ~OwningRef_bfb190() { ReleaseReference_bfb190(*this); }
};
static_assert(sizeof(OwningRef_bfb190) == 0x8, "OwningRef_bfb190 size");

// Destroys a number of elements, last one first.
template <class T>
inline void DestroyElements_bfb190(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_elements[i].~T();
    }
}

// A string that is destroyed out of line; only its one word is declared.
class hkStringPtr_bfb190
{
public:
    ~hkStringPtr_bfb190();  // callee at 0xaa77d0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(hkStringPtr_bfb190) == 0x8, "hkStringPtr_bfb190 size");

// A set of animation data; the arrays hold references, and the classes of the objects are not modelled.
class hkaAnimationContainer : public hkReferencedObject
{
public:
    // Gives up the references in the five arrays and frees the arrays, last one first.
    void Functionbfb190();  // compared: 0xbfb190

    hkHeapArray<OwningRef_bfb190> skeletons;    // 10
    hkHeapArray<OwningRef_bfb190> animations;   // 20
    hkHeapArray<OwningRef_bfb190> bindings;     // 30
    hkHeapArray<OwningRef_bfb190> attachments;  // 40
    hkHeapArray<OwningRef_bfb190> skins;        // 50
};
static_assert(offsetof(hkaAnimationContainer, skeletons) == 0x10, "hkaAnimationContainer::skeletons offset");
static_assert(offsetof(hkaAnimationContainer, animations) == 0x20, "hkaAnimationContainer::animations offset");
static_assert(offsetof(hkaAnimationContainer, bindings) == 0x30, "hkaAnimationContainer::bindings offset");
static_assert(offsetof(hkaAnimationContainer, attachments) == 0x40, "hkaAnimationContainer::attachments offset");
static_assert(offsetof(hkaAnimationContainer, skins) == 0x50, "hkaAnimationContainer::skins offset");
static_assert(sizeof(hkaAnimationContainer) == 0x60, "the size the deleting destructor frees");
