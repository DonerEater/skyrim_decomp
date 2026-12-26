// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EventPropertyArrayaf3cb0: STANDIN EXE_RTTI; the virtual table it stores is that of hkbStateMachine::EventPropertyArray
// hkbEventBase::id, hkbEventBase::payload: CRASHLOGGER_PDB(59818@2026.10.24)
// EventPropertyaf3cb0, EventPropertyaf3cb0::id, EventPropertyaf3cb0::payload: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the members of hkbEventBase, the base of hkbEventProperty
// EventPropertyArrayaf3cb0::Slot01, EventPropertyArrayaf3cb0::Slot02, events, kInitialReference, kUntaggedSize, kNoStorage: GUESS(low) STANDIN
// EventListaf3cb0, EventListaf3cb0::Add, object, old, other, CountedPointeraf3cb0, CountedPointeraf3cb0::Adopt, pointer, EventArrayOwneraf3cb0, EventArrayOwneraf3cb0::AddEvent40, EventArrayOwneraf3cb0::AddEvent48: GUESS(low) STANDIN
// events40, events48, unk00, a_id, a_payload, a_event, a_pointer, a_other, a_size, event: GUESS(low) STANDIN
// CountedPointeraf3cb0 is a view of hkRefPtr: bshavok/hkRefPtr.h has no constructors and does not count
// hkMemoryRouteraf3cb0, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue, a_index, router: GUESS(low) STANDIN; the headers with hkMemoryRouter (hkbNode.h, HavokStreambufReader.h) declare hkMemoryAllocator again, which clashes with hkArrayUtil.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkReferencedObject_aa26b0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The memory services of one thread; only the heap for objects is reached here.
struct hkMemoryRouteraf3cb0
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouteraf3cb0, allocator58) == 0x58, "object heap offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

// A pointer that holds a reference on its object.
template <class T>
class CountedPointeraf3cb0
{
public:
    CountedPointeraf3cb0() : pointer(nullptr) {}
    explicit CountedPointeraf3cb0(T* a_pointer) : pointer(a_pointer)
    {
        if (pointer)
        {
            pointer->AddReference();
        }
    }
    CountedPointeraf3cb0(const CountedPointeraf3cb0& a_other) : pointer(nullptr) { *this = a_other; }
    ~CountedPointeraf3cb0()
    {
        if (pointer)
        {
            pointer->RemoveReference();
        }
    }

    CountedPointeraf3cb0& operator=(const CountedPointeraf3cb0& a_other)
    {
        T* const other = a_other.pointer;
        if (other)
        {
            other->AddReference();
        }
        T* const old = pointer;
        if (old)
        {
            old->RemoveReference();
        }
        pointer = other;
        return *this;
    }

    // Takes over the reference that a new object starts with.
    void Adopt(T* a_pointer)
    {
        if (pointer && pointer != a_pointer)
        {
            pointer->RemoveReference();
        }
        pointer = a_pointer;
    }

    T* pointer;  // 00
};

// One event: its number and the data that is sent along with it.
struct EventPropertyaf3cb0
{
    EventPropertyaf3cb0(std::int32_t a_id, hkReferencedObject* a_payload) : id(a_id), payload(a_payload) {}

    std::int32_t                             id;       // 00
    CountedPointeraf3cb0<hkReferencedObject> payload;  // 08
};
static_assert(sizeof(EventPropertyaf3cb0) == 0x10, "event size");

// A growing array of events.
struct EventListaf3cb0 : hkArray<EventPropertyaf3cb0>
{
    // The mark of an array that has no storage of its own.
    static constexpr std::int32_t kNoStorage = static_cast<std::int32_t>(0x80000000u);

    EventListaf3cb0()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kNoStorage;
    }

    // Puts a copy of the event at the end of the array.
    void Add(const EventPropertyaf3cb0& a_event)
    {
        if (_size == (_capacityAndFlags & hkArrayUtil::kCapacityMask))
        {
            // external: the container heap's allocator object is at 0x20bce08
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(EventPropertyaf3cb0));
        }
        new (_data + _size) EventPropertyaf3cb0(a_event);
        ++_size;
    }
};

class EventPropertyArrayaf3cb0 : public hkReferencedObject
{
public:
    static constexpr std::uint16_t kUntaggedSize = 0xFFFF;
    static constexpr std::int16_t  kInitialReference = 1;

    EventPropertyArrayaf3cb0() { referenceCount = kInitialReference; }
    ~EventPropertyArrayaf3cb0() override;  // 00, callee at 0xae0180
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02

    // The object's memory comes from the object heap of the calling thread; the new object is marked as not storing its size.
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<hkMemoryRouteraf3cb0*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* const object = static_cast<EventPropertyArrayaf3cb0*>(router->allocator58->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = kUntaggedSize;
        return object;
    }
    static void operator delete(void* a_pointer, std::size_t a_size);

    EventListaf3cb0 events;  // 10
};
static_assert(sizeof(EventPropertyArrayaf3cb0) == 0x20, "event array size");

// An object with two arrays of events, which are made when their first event is added.
class EventArrayOwneraf3cb0
{
public:
    void AddEvent40(std::int32_t a_id, hkReferencedObject* a_payload);  // compared: 0xaf3cb0
    void AddEvent48(std::int32_t a_id, hkReferencedObject* a_payload);  // compared: 0xaf3dd0

    std::uint8_t                                   unk00[0x40];  // 00
    CountedPointeraf3cb0<EventPropertyArrayaf3cb0> events40;     // 40
    CountedPointeraf3cb0<EventPropertyArrayaf3cb0> events48;     // 48
};
static_assert(offsetof(EventArrayOwneraf3cb0, events40) == 0x40, "first event array offset");
static_assert(offsetof(EventArrayOwneraf3cb0, events48) == 0x48, "second event array offset");
