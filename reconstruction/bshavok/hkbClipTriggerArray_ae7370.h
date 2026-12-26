// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the size step is SetSize of the merged hkbModifierGenerator_b03a80.h (project code, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipTriggerArray_ae7370, hkbEventRangeDataArray_ae7370: EXE_RTTI STANDIN; views of the two classes with their one member and their copy constructor; the merged hkbClipTriggerArray_add830.h and hkbEventRangeDataArray_ade520.h declare no members
// triggers, eventData, localTime, event, relativeToEndOfClip, acyclic, isAnnotation, upperBound, eventMode: OBSERVED; names and offsets from the image's reflection data
// hkbEventBase::id, hkbEventBase::payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EventBase_ae7370: STANDIN GUESS(low); the two members of hkbEventBase, with a payload pointer that counts its references
// ClipTrigger_ae7370, EventRangeData_ae7370: STANDIN GUESS(low); the element types, whose class names are not used here
// RefPtr_ae7370, CopiedArray_ae7370: STANDIN GUESS(low); a counted pointer and an array with the two steps that the constructors share; hkRefPtr_b03a80 has no assignment and no destructor, EmptyArray_b03a80 destroys nothing
// DestroyElements, Reserve, a_elements, a_count, a_size, a_rhs, index, object, capacity, doubled, _ptr: GUESS(low)
// target, source, oldSize, newSize, overlap, from, to, addedFrom, addedTo, added: GUESS(low)
// hkReferencedObject_b03a80, EmptyArray_b03a80: from bshavok/hkbModifierGenerator_b03a80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkbModifierGenerator_b03a80.h"

// A pointer that holds a reference on its object.
template <class T>
class RefPtr_ae7370
{
public:
    // Shares the object of another pointer.
    RefPtr_ae7370(const RefPtr_ae7370& a_rhs)
        : _ptr(nullptr)
    {
        *this = a_rhs;
    }

    // Gives the reference back, if there is one.
    ~RefPtr_ae7370()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    // Takes a reference on the new object before it gives the old one back.
    RefPtr_ae7370& operator=(const RefPtr_ae7370& a_rhs)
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

// An array with the steps that make room for a new number of elements.
template <class T>
struct CopiedArray_ae7370 : public EmptyArray_b03a80<T>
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
struct EventBase_ae7370
{
    std::int32_t                      id;       // 00
    RefPtr_ae7370<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(EventBase_ae7370) == 0x10, "EventBase_ae7370 size");

// An event that a clip sends at a given time.
struct ClipTrigger_ae7370
{
    float            localTime;            // 00
    EventBase_ae7370 event;                // 08
    bool             relativeToEndOfClip;  // 18
    bool             acyclic;              // 19
    bool             isAnnotation;         // 1A
};
static_assert(offsetof(ClipTrigger_ae7370, event) == 0x8, "event offset");
static_assert(sizeof(ClipTrigger_ae7370) == 0x20, "ClipTrigger_ae7370 size");

// An event that belongs to a range of values, up to an upper bound.
struct EventRangeData_ae7370
{
    float            upperBound;  // 00
    EventBase_ae7370 event;       // 08
    std::int8_t      eventMode;   // 18
};
static_assert(offsetof(EventRangeData_ae7370, eventMode) == 0x18, "eventMode offset");
static_assert(sizeof(EventRangeData_ae7370) == 0x20, "EventRangeData_ae7370 size");

// The triggers of a clip, as an object that can be shared.
class hkbClipTriggerArray_ae7370 : public hkReferencedObject_b03a80
{
public:
    hkbClipTriggerArray_ae7370(const hkbClipTriggerArray_ae7370& a_rhs);  // compared: 0xae7370

    CopiedArray_ae7370<ClipTrigger_ae7370> triggers;  // 10
};
static_assert(sizeof(hkbClipTriggerArray_ae7370) == 0x20, "hkbClipTriggerArray_ae7370 size");

// The event ranges of a modifier, as an object that can be shared.
class hkbEventRangeDataArray_ae7370 : public hkReferencedObject_b03a80
{
public:
    hkbEventRangeDataArray_ae7370(const hkbEventRangeDataArray_ae7370& a_rhs);  // compared: 0xb09d60

    CopiedArray_ae7370<EventRangeData_ae7370> eventData;  // 10
};
static_assert(sizeof(hkbEventRangeDataArray_ae7370) == 0x20, "hkbEventRangeDataArray_ae7370 size");
