// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; ReleaseReference and the empty base destructor follow bshavok/hkbVariableValueSet_ad1ae0 of open pull request 4148 (commit 45c50e6b17, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkDriver, hkMemoryResourceContainer, hkaFootstepAnalysisInfoContainer, hkbBehaviorClient: EXE_RTTI STANDIN; each is the class whose table the destructor stores and whose deleting destructor, slot 0 of that table, calls it
// hkResourceBase, hkResourceContainer, hkRemoteObjectClientSideListener: EXE_RTTI STANDIN; bases of these classes, with the offsets the type information gives
// hkpExtendedMeshShape: EXE_RTTI STANDIN; its destructor destroys the 0x60-byte elements of its array at 0x110 with the function compared here
// Partc56d20: STANDIN GUESS(low); the element type, its real name is not in the type information
// LegData, legs, solver: STANDIN GUESS(low); the elements of the only array of the driver, 0x30 bytes each
// Partaa77d0, unk00: GUESS(low) STANDIN
// RefArray, ReleaseElements, ReleaseReference, a_array, a_reference, elements, i, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk58, unk60, unk70: GUESS(low); members without a known name are named by offset
// hkReferencedObject, hkBaseObject, hkRefPtr, hkArray, hkHeapArray, ClearAndDeallocate: from the bshavok headers they are included from, labelled there; Bufferab55b0, Functionab55b0: from unmapped/support/FreeFunction_ab55b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkRefPtr.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "unmapped/support/FreeFunction_ab55b0.h"

// Empty and inline: the compared destructors finish as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// An array of references; the element classes are not modelled, only that each is a referenced object.
using RefArray = hkHeapArray<hkRefPtr<hkReferencedObject>>;

class hkbFootIkDriver : public hkReferencedObject
{
public:
    // Presumably what the driver keeps for one leg.
    struct LegData
    {
        std::uint64_t unk00[4];  // 00
        hkBaseObject* solver;    // 20; guess: the object that solves the leg, owned by the driver
        std::uint64_t unk28;     // 28
    };

    // Deletes the object each leg owns and frees the array.
    ~hkbFootIkDriver() override;  // compared: 0xad2240

    hkHeapArray<LegData> legs;      // 10
    std::uint64_t        unk20[6];  // 20
};
static_assert(sizeof(hkbFootIkDriver::LegData) == 0x30, "the element size the release multiplies by");
static_assert(offsetof(hkbFootIkDriver::LegData, solver) == 0x20, "LegData::solver offset");
static_assert(offsetof(hkbFootIkDriver, legs) == 0x10, "hkbFootIkDriver::legs offset");
static_assert(sizeof(hkbFootIkDriver) == 0x50, "the size the deleting destructor frees");

// A member destroyed out of line; only its first word is declared.
class Partaa77d0
{
public:
    ~Partaa77d0();  // callee at 0xaa77d0

    std::uint64_t unk00;  // 00
};

class hkResourceBase : public hkReferencedObject
{
public:
    // Empty: the base adds nothing to the compared destructor.
    ~hkResourceBase() override {}
};

class hkResourceContainer : public hkResourceBase
{
public:
    // Empty: the base adds nothing to the compared destructor.
    ~hkResourceContainer() override {}
};

class hkMemoryResourceContainer : public hkResourceContainer
{
public:
    // Gives up the elements of both arrays, frees the arrays and destroys the member at 0x10.
    ~hkMemoryResourceContainer() override;  // compared: 0xb33280

    Partaa77d0    unk10;  // 10
    std::uint64_t unk18;  // 18
    RefArray      unk20;  // 20
    RefArray      unk30;  // 30
};
static_assert(offsetof(hkMemoryResourceContainer, unk10) == 0x10, "hkMemoryResourceContainer::unk10 offset");
static_assert(offsetof(hkMemoryResourceContainer, unk20) == 0x20, "hkMemoryResourceContainer::unk20 offset");
static_assert(offsetof(hkMemoryResourceContainer, unk30) == 0x30, "hkMemoryResourceContainer::unk30 offset");
static_assert(sizeof(hkMemoryResourceContainer) == 0x40, "the size the deleting destructor frees");

class hkaFootstepAnalysisInfoContainer : public hkReferencedObject
{
public:
    // Gives up the elements of the array and frees it.
    ~hkaFootstepAnalysisInfoContainer() override;  // compared: 0xc52950

    RefArray unk10;  // 10
};
static_assert(offsetof(hkaFootstepAnalysisInfoContainer, unk10) == 0x10, "hkaFootstepAnalysisInfoContainer::unk10 offset");
static_assert(sizeof(hkaFootstepAnalysisInfoContainer) == 0x20, "the size the deleting destructor frees");

// Only the element type of one of its arrays is declared.
class hkpExtendedMeshShape
{
public:
    // An element of the array at 0x110; presumably one part of the mesh.
    struct Partc56d20
    {
        // Gives up the elements of the array and frees it.
        ~Partc56d20();  // compared: 0xc56d20

        std::uint64_t unk00[5];  // 00
        RefArray      unk28;     // 28
        std::uint64_t unk38[5];  // 38
    };
};
static_assert(offsetof(hkpExtendedMeshShape::Partc56d20, unk28) == 0x28, "Partc56d20::unk28 offset");
static_assert(sizeof(hkpExtendedMeshShape::Partc56d20) == 0x60, "the step between two elements");

class hkRemoteObjectClientSideListener
{
public:
    // Empty: the base adds only its own table to the compared destructor.
    virtual ~hkRemoteObjectClientSideListener() {}
};

class hkbBehaviorClient : public hkReferencedObject, public hkRemoteObjectClientSideListener
{
public:
    // Gives up everything the client holds, last member first.
    ~hkbBehaviorClient() override;  // compared: 0x1104690

    std::uint64_t                unk18;     // 18
    RefArray                     unk20;     // 20
    hkHeapArray<void*>           unk30;     // 30
    hkRefPtr<hkReferencedObject> unk40;     // 40
    Bufferab55b0                 unk48;     // 48
    std::uint64_t                unk58;     // 58
    Bufferab55b0                 unk60;     // 60
    std::uint64_t                unk70[2];  // 70
};
static_assert(offsetof(hkbBehaviorClient, unk20) == 0x20, "hkbBehaviorClient::unk20 offset");
static_assert(offsetof(hkbBehaviorClient, unk30) == 0x30, "hkbBehaviorClient::unk30 offset");
static_assert(offsetof(hkbBehaviorClient, unk40) == 0x40, "hkbBehaviorClient::unk40 offset");
static_assert(offsetof(hkbBehaviorClient, unk48) == 0x48, "hkbBehaviorClient::unk48 offset");
static_assert(offsetof(hkbBehaviorClient, unk60) == 0x60, "hkbBehaviorClient::unk60 offset");
static_assert(sizeof(hkbBehaviorClient) == 0x80, "the size the deleting destructor frees");
