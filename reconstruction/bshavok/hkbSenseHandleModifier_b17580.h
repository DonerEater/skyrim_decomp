// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the counted pointer and the steps of the array copy follow hkbClipTriggerArray_ae7370 (reconstruction/bshavok/hkbClipTriggerArray_ae7370.h and .cpp) in open pull request 4603 at b1d25081d4 (contrib/batch-70, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSenseHandleModifier_b17580, hkbModifier_b17580, hkbHandle_b17580: EXE_RTTI STANDIN; views of the classes without the suffix, with their members and the constructors that run here; the merged hkbSenseHandleModifier_b17b20.h, hkbModifier.h and hkbHandle_adfd40.h leave the members out or name them by offset, and the hkbNode.h under them does not declare the copy constructor that is called here
// handle, sensorLocalOffset, ranges, handleOut, handleIn, localFrameName, sensorLocalFrameName, minDistance, maxDistance, distanceOut, collisionFilterInfo, sensorRagdollBoneIndex, sensorAnimationBoneIndex, sensingMode, extrapolateSensorPosition, keepFirstSensedHandle, foundHandleOut, timeSinceLastModify, rangeIndexForEventToSendNextUpdate: OBSERVED; names and offsets from the image's reflection data
// frame, rigidBody, character, animationBoneIndex, event, ignoreHandle: OBSERVED; names and offsets from the image's reflection data
// hkbEventBase::id, hkbEventBase::payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbModifier::unk48: GUESS(low); the one byte that is copied after the node, as in the merged hkbModifier.h
// hkbHandle_b17580::Clear, kNoBone: GUESS(low)
// EventBase_b17580, Range_b17580: STANDIN GUESS(low); the element of ranges and the event in it, whose class names are not used here
// RefPtr_b17580, CopiedArray_b17580, StringPtr_b17580: STANDIN GUESS(low); a counted pointer, an array and a text pointer; the merged hkRefPtr_b03a80 has no assignment and no destructor, EmptyArray_b03a80 destroys nothing, and hkStringPtr_b03a80 has no copy constructor
// DestroyElements, Reserve, a_elements, a_count, a_size, a_rhs, index, object, capacity, doubled, _ptr, target, source, oldSize, newSize, overlap, from, to, addedFrom, addedTo, added: GUESS(low)
// hkReferencedObject_b03a80, EmptyArray_b03a80, hkStringPtr_b03a80, hkbNode_b03a80: from hkbModifierGenerator_b03a80.h; Owneraa5f70: from Owneraa5f70.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "Owneraa5f70.h"
#include "hkbModifierGenerator_b03a80.h"

// A text pointer that is copied out of line.
class StringPtr_b17580 : public hkStringPtr_b03a80
{
public:
    StringPtr_b17580(const StringPtr_b17580& a_rhs);  // callee at 0xaa7740
};

// A pointer that holds a reference on its object.
template <class T>
class RefPtr_b17580
{
public:
    // Shares the object of another pointer.
    RefPtr_b17580(const RefPtr_b17580& a_rhs)
        : _ptr(nullptr)
    {
        *this = a_rhs;
    }

    // Gives the reference back, if there is one.
    ~RefPtr_b17580()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    // Takes a reference on the new object before it gives the old one back.
    RefPtr_b17580& operator=(const RefPtr_b17580& a_rhs)
    {
        T* const object = a_rhs._ptr;
        if (object) {
            object->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = object;
        return *this;
    }

    T* _ptr;  // 00
};

// An array that starts empty, with the steps that make room for a new number of elements.
template <class T>
struct CopiedArray_b17580 : public EmptyArray_b03a80<T>
{
    // Destroys a_count elements, last one first.
    static void DestroyElements(T* a_elements, std::int32_t a_count)
    {
        for (std::int32_t index = a_count - 1; index >= 0; --index) {
            a_elements[index].~T();
        }
    }

    // Grows the storage to at least a_size elements when it is too small.
    void Reserve(std::int32_t a_size)
    {
        const std::int32_t capacity = this->_capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_size < doubled ? doubled : a_size, sizeof(T));
        }
    }
};

// An event: its number and what it carries.
struct EventBase_b17580
{
    std::int32_t                      id;       // 00
    RefPtr_b17580<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(EventBase_b17580) == 0x10, "EventBase_b17580 size");

// A range of distances and the event that belongs to it.
struct Range_b17580
{
    EventBase_b17580 event;         // 00
    float            minDistance;   // 10
    float            maxDistance;   // 14
    bool             ignoreHandle;  // 18
};
static_assert(offsetof(Range_b17580, minDistance) == 0x10, "Range_b17580::minDistance offset");
static_assert(offsetof(Range_b17580, ignoreHandle) == 0x18, "Range_b17580::ignoreHandle offset");
static_assert(sizeof(Range_b17580) == 0x20, "Range_b17580 size");

// guess: a place in the world, given by a frame, a body or a bone of a character.
class hkbHandle_b17580 : public hkReferencedObject_b03a80
{
public:
    static constexpr std::int16_t kNoBone = -1;

    // Leaves the members as they are; the owner clears them.
    hkbHandle_b17580() {}

    // Makes the handle point to nothing.
    void Clear()
    {
        frame = nullptr;
        rigidBody = nullptr;
        character = nullptr;
        animationBoneIndex = kNoBone;
    }

    void*        frame;               // 10
    void*        rigidBody;           // 18
    void*        character;           // 20
    std::int16_t animationBoneIndex;  // 28
};
static_assert(offsetof(hkbHandle_b17580, animationBoneIndex) == 0x28, "hkbHandle_b17580::animationBoneIndex offset");
static_assert(sizeof(hkbHandle_b17580) == 0x30, "hkbHandle_b17580 size");

// The modifier base of a behaviour node, as a copy starts it.
class hkbModifier_b17580 : public hkbNode_b03a80
{
public:
    // Copies the node and the one byte of the modifier.
    hkbModifier_b17580(const hkbModifier_b17580& a_rhs)
        : hkbNode_b03a80(a_rhs)
        , unk48(a_rhs.unk48)
    {
    }

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier_b17580) == 0x50, "hkbModifier_b17580 size");

// Presumably looks for a handle near a sensor and sends the event of the range it is in.
class hkbSenseHandleModifier_b17580 : public hkbModifier_b17580
{
public:
    hkbSenseHandleModifier_b17580(const hkbSenseHandleModifier_b17580& a_rhs);  // compared: 0xb17580

    hkbHandle_b17580                 handle;                              // 50
    __m128                           sensorLocalOffset;                   // 80
    CopiedArray_b17580<Range_b17580> ranges;                              // 90
    void*                            handleOut;                           // A0
    void*                            handleIn;                            // A8
    StringPtr_b17580                 localFrameName;                      // B0
    StringPtr_b17580                 sensorLocalFrameName;                // B8
    float                            minDistance;                         // C0
    float                            maxDistance;                         // C4
    float                            distanceOut;                         // C8
    std::uint32_t                    collisionFilterInfo;                 // CC
    std::int16_t                     sensorRagdollBoneIndex;              // D0
    std::int16_t                     sensorAnimationBoneIndex;            // D2
    std::int8_t                      sensingMode;                         // D4
    bool                             extrapolateSensorPosition;           // D5
    bool                             keepFirstSensedHandle;               // D6
    bool                             foundHandleOut;                      // D7
    float                            timeSinceLastModify;                 // D8
    std::int32_t                     rangeIndexForEventToSendNextUpdate;  // DC
};
static_assert(offsetof(hkbSenseHandleModifier_b17580, handle) == 0x50, "handle offset");
static_assert(offsetof(hkbSenseHandleModifier_b17580, sensorLocalOffset) == 0x80, "sensorLocalOffset offset");
static_assert(offsetof(hkbSenseHandleModifier_b17580, ranges) == 0x90, "ranges offset");
static_assert(offsetof(hkbSenseHandleModifier_b17580, localFrameName) == 0xB0, "localFrameName offset");
static_assert(offsetof(hkbSenseHandleModifier_b17580, minDistance) == 0xC0, "minDistance offset");
static_assert(offsetof(hkbSenseHandleModifier_b17580, distanceOut) == 0xC8, "distanceOut offset");
static_assert(offsetof(hkbSenseHandleModifier_b17580, foundHandleOut) == 0xD7, "foundHandleOut offset");
static_assert(sizeof(hkbSenseHandleModifier_b17580) == 0xE0, "hkbSenseHandleModifier_b17580 size");
