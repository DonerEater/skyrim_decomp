// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; community declarations; CrashLogger PDB names and layouts, also through the included shared headers).
// Code origin: written from the pinned image listing; the array and the pointer class follow OwningArray_b7f410 and OwningRef_c45090 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h and ArrayOwner_bf0ed0.h) in the open pull request 4108 at 37670cbba4 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterData, hkbCharacterData::hkbCharacterData, hkbCharacterData::~hkbCharacterData: EXE_RTTI STANDIN; the constructor stores the table that has this type, and the function in slot 0x0 of that table calls the destructor; hkbCharacterData is declared again because the merged unmapped/support/hkbCharacter_ad7c90.h names one member only
// modelUpMS, modelForwardMS, modelRightMS, characterPropertyInfos, numBonesPerLod, characterPropertyValues, footIkDriverInfo, handIkDriverInfo, stringData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets are those of the image's reflection data
// characterControllerInfo, mirroredSkeletonInfo, scale, numHands, numFloatSlots: OBSERVED; names and offsets from the image's reflection data
// CharacterControllerInfo_b00bd0: STANDIN GUESS(low); the class name is not known
// capsuleHeight, capsuleRadius, collisionFilterInfo, characterControllerCinfo: OBSERVED; names and offsets from the image's reflection data
// hkbVariableInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the size is used; declared again because the merged bshavok/hkbBehaviorGraph.h belongs to another class
// Vector_b00bd0, Vector_b00bd0::Vector_b00bd0, quad, a_x, a_y, a_z, a_w: STANDIN GUESS(low); stands for hkVector4, which the shared headers declare either without a constructor or together with a second hkArray
// OwningArray_b00bd0, OwningArray_b00bd0::~OwningArray_b00bd0, OwningRef_b00bd0, OwningRef_b00bd0::OwningRef_b00bd0, OwningRef_b00bd0::~OwningRef_b00bd0, ptr, unk00: STANDIN GUESS(low); stand for the Havok array that frees itself and the Havok pointer that releases its object
// hkHeapArray, hkReferencedObjectInlineView, Sharedaa2770: from bshavok/hkHeapArray_b96a60.h, bshavok/hkReferencedObjectInlineView.h and bshavok/hkpBreakableConstraintData_b76080.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpBreakableConstraintData_b76080.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_b00bd0 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_b00bd0() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_b00bd0<std::int32_t>) == 0x10, "OwningArray_b00bd0 size");

// A pointer that releases the object it holds when it is destroyed.
class OwningRef_b00bd0
{
public:
    // Holds nothing at first.
    OwningRef_b00bd0() : ptr(nullptr) {}
    // Releases the object, if there is one, and forgets it.
    ~OwningRef_b00bd0()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    Sharedaa2770* ptr;  // 00
};
static_assert(sizeof(OwningRef_b00bd0) == 0x8, "OwningRef_b00bd0 size");

// Four floats that Havok handles as one SIMD value.
struct Vector_b00bd0
{
    // Fills the four floats at once.
    Vector_b00bd0(float a_x, float a_y, float a_z, float a_w) : quad(_mm_setr_ps(a_x, a_y, a_z, a_w)) {}

    __m128 quad;  // 00
};
static_assert(sizeof(Vector_b00bd0) == 0x10, "Vector_b00bd0 size");

// The type and role of a behaviour variable; only its size is used.
struct hkbVariableInfo
{
    std::uint16_t unk00[3];  // 00
};
static_assert(sizeof(hkbVariableInfo) == 0x6, "hkbVariableInfo size");

// The capsule of a character's controller and the data the controller is made from.
struct CharacterControllerInfo_b00bd0
{
    // The default capsule.
    CharacterControllerInfo_b00bd0() : capsuleHeight(1.7f), capsuleRadius(0.4f), collisionFilterInfo(1) {}

    float            capsuleHeight;             // 00
    float            capsuleRadius;             // 04
    std::uint32_t    collisionFilterInfo;       // 08
    OwningRef_b00bd0 characterControllerCinfo;  // 10
};
static_assert(offsetof(CharacterControllerInfo_b00bd0, characterControllerCinfo) == 0x10, "characterControllerCinfo offset");
static_assert(sizeof(CharacterControllerInfo_b00bd0) == 0x18, "CharacterControllerInfo_b00bd0 size");

// The data the characters of one behaviour project share.
class hkbCharacterData : public hkReferencedObjectInlineView
{
public:
    // Sets the default capsule, the three axes of the model, a scale of one and two hands.
    hkbCharacterData();  // compared: 0xb00bd0
    // The compiler writes the destructor (compared: 0xb00d40): it destroys the members, last one first.

    CharacterControllerInfo_b00bd0      characterControllerInfo;  // 10
    Vector_b00bd0                       modelUpMS;                // 30
    Vector_b00bd0                       modelForwardMS;           // 40
    Vector_b00bd0                       modelRightMS;             // 50
    OwningArray_b00bd0<hkbVariableInfo> characterPropertyInfos;   // 60
    OwningArray_b00bd0<std::int32_t>    numBonesPerLod;           // 70
    OwningRef_b00bd0                    characterPropertyValues;  // 80
    OwningRef_b00bd0                    footIkDriverInfo;         // 88
    OwningRef_b00bd0                    handIkDriverInfo;         // 90
    OwningRef_b00bd0                    stringData;               // 98
    OwningRef_b00bd0                    mirroredSkeletonInfo;     // A0
    float                               scale;                    // A8
    std::int16_t                        numHands;                 // AC
    std::int16_t                        numFloatSlots;            // AE
};
static_assert(offsetof(hkbCharacterData, characterControllerInfo) == 0x10, "characterControllerInfo offset");
static_assert(offsetof(hkbCharacterData, modelUpMS) == 0x30, "modelUpMS offset");
static_assert(offsetof(hkbCharacterData, characterPropertyInfos) == 0x60, "characterPropertyInfos offset");
static_assert(offsetof(hkbCharacterData, numBonesPerLod) == 0x70, "numBonesPerLod offset");
static_assert(offsetof(hkbCharacterData, characterPropertyValues) == 0x80, "characterPropertyValues offset");
static_assert(offsetof(hkbCharacterData, stringData) == 0x98, "stringData offset");
static_assert(offsetof(hkbCharacterData, mirroredSkeletonInfo) == 0xA0, "mirroredSkeletonInfo offset");
static_assert(offsetof(hkbCharacterData, numFloatSlots) == 0xAE, "numFloatSlots offset");
static_assert(sizeof(hkbCharacterData) == 0xB0, "hkbCharacterData size");
