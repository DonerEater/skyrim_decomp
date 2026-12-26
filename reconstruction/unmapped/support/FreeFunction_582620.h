// Source exposure: mixed (sibling game-code names of an included merged header; the executable's run-time type information; the pinned image listing).
// Code origin: the resize template follows ResizeOwningArray of unmapped/support/FreeFunction_932450 (pull request 4108, commit 37670cbba4, same contributor, CC0-1.0), which follows ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp); the arrays are stand-ins written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array582620, Array79b5f0, Array79b700, Array11c7850, Array1224470, Array12730a0, Array12731c0, Array12c2580, Array133b880, Array14cd540: STANDIN GUESS(low); arrays that own their entries, named by the address of the resize function that takes them
// HeapStorage, ScratchStorage, FilledArray, HandleEntry, CountedEntry, ObjectEntry, Part383b70: STANDIN GUESS(low); storage and entry types, only what the compared code uses is declared
// ResizeOwningArray, ConstructRange, DestroyRange, Allocate, Reallocate, Entry, EntryType, Storage, Array, SharedValue, object, unk00, entry, count, i, ok, counted, a_array, a_newSize, a_capacity, a_entrySize, a_start, a_count: GUESS(low)
// Function79ac40, Function79abe0, Function12727d0, RefBase_79ac40, Array_79ac40, Range79abe0, Slot_12727d0, Obj1272440, Obj1272480, Owner12c23b0, Owner133a030, Elem12c23b0, Elem133a030, EventHandle, BSTArrayHeap, BSTArrayScrap: declared and labelled in the included merged headers
// Function11c6f70, Function12242a0, Function1272850, Function12c2190, Function1339520, Function14c9bc0: GUESS(low); not compared here
// BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection: EXE_RTTI; the classes that Elem12c23b0 and Elem133a030 stand for, from the tables at 0x18f0928 and 0x18f3728 their constructors store; named in comments only
// Function582580: GUESS(low); the merged bscore/BSTArray_582580.h calls it ConstructDefaultItems, but it runs the destructor at 0xeb1100 on each entry, and that header declares a second BSTArray template that cannot be included beside this one
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>
#include <new>

#include "../../bscore/BSTArray_932250.h"
#include "../wrappers/BSTArrayResizeConstruct.h"
#include "FreeFunction_12727d0.h"
#include "FreeFunction_79abe0.h"
#include "FreeFunction_79ac40.h"
#include "Obj1272440.h"
#include "Obj1272480.h"
#include "Owner12c23b0_12c23b0.h"
#include "Owner133a030_133a030.h"

// Array storage from the heap.
struct HeapStorage : BSTArrayHeap
{
    // Gets storage for a_capacity entries.
    bool Allocate(std::uint32_t a_capacity, std::uint32_t a_entrySize)
    {
        return ArrayAlloc_ce0cd0(this, a_capacity, a_entrySize);
    }

    // Gets larger storage and keeps the present entries.
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_entrySize)
    {
        return ArrayRealloc_ce0d50(this, a_capacity, size, 0, 0, a_entrySize);
    }
};
static_assert(offsetof(HeapStorage, capacity) == 0x8, "HeapStorage::capacity offset");
static_assert(offsetof(HeapStorage, size) == 0x10, "HeapStorage::size offset");

// Array storage from the scratch allocator, which is kept in front.
struct ScratchStorage : BSTArrayScrap
{
    // Gets storage for a_capacity entries.
    bool Allocate(std::uint32_t a_capacity, std::uint32_t a_entrySize)
    {
        return ArrayAlloc_ce1010(this, a_capacity, a_entrySize);
    }

    // Gets larger storage and keeps the present entries.
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_entrySize)
    {
        return ArrayRealloc_ce10a0(this, a_capacity, size, 0, 0, a_entrySize);
    }
};
static_assert(offsetof(ScratchStorage, data) == 0x8, "ScratchStorage::data offset");
static_assert(offsetof(ScratchStorage, capacity) == 0x10, "ScratchStorage::capacity offset");
static_assert(offsetof(ScratchStorage, size) == 0x18, "ScratchStorage::size offset");

// An array whose new entries are constructed in the resize function itself.
template <class EntryType, class Storage>
struct FilledArray : Storage
{
    using Entry = EntryType;

    // Default-constructs a_count entries from index a_start.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Entry* entry = static_cast<Entry*>(this->data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (entry) Entry();
            ++entry;
        }
    }
};

// A pooled string handle that starts out empty.
struct HandleEntry : EventHandle
{
    // New entries hold no string.
    HandleEntry() { pReference = nullptr; }
};
static_assert(sizeof(HandleEntry) == 0x8, "HandleEntry size");

// A pointer that holds one count of a reference-counted object.
struct CountedEntry
{
    // New entries point to nothing.
    CountedEntry() : object(nullptr) {}

    // Gives the count back and deletes the object when it was the last one.
    ~CountedEntry()
    {
        RefBase_79ac40* const counted = object;
        // Atomic: the count is shared with other holders of the object.
        if (counted && _InterlockedDecrement(&counted->refCount) == 0) {
            delete counted;
        }
    }

    RefBase_79ac40* object;  // 00
};
static_assert(sizeof(CountedEntry) == 0x8, "CountedEntry size");

// The value type of the shared pointers, which the compared code never looks into.
class SharedValue;

// Declared as in the merged bsscript/EventCallbackAdapter_9f06a0.h, whose other classes are not needed here.
class Part383b70
{
public:
    ~Part383b70();  // callee at 0x383b70

    std::uint64_t unk00;  // 00
};

// The entry destroyed at 0x383b70, which starts out empty.
struct ObjectEntry : Part383b70
{
    // New entries hold nothing.
    ObjectEntry() { unk00 = 0; }
};
static_assert(sizeof(ObjectEntry) == 0x8, "ObjectEntry size");

// Pooled string handles in heap storage.
struct Array582620 : FilledArray<HandleEntry, HeapStorage>
{
    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Function582580(std::uint32_t a_start, std::uint32_t a_count);
    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Function582580(a_start, a_count); }
};

// Counted objects in scratch storage.
struct Array79b5f0 : FilledArray<CountedEntry, ScratchStorage>
{
    // The merged declaration of the destruction loop names a type of its own for the same array.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Function79abe0(reinterpret_cast<Range79abe0*>(this), a_start, a_count);
    }
};

// Counted objects in heap storage.
struct Array79b700 : FilledArray<CountedEntry, HeapStorage>
{
    // The merged declaration of the destruction loop names a type of its own for the same array.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Function79ac40(reinterpret_cast<Array_79ac40*>(this), a_start, a_count);
    }
};

// Counted objects in scratch storage; presumably of another type than those of Array79b5f0, which has its own copy of the loop.
struct Array11c7850 : FilledArray<CountedEntry, ScratchStorage>
{
    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Function11c6f70(std::uint32_t a_start, std::uint32_t a_count);
    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Function11c6f70(a_start, a_count); }
};

// Pooled string handles in scratch storage.
struct Array1224470 : FilledArray<HandleEntry, ScratchStorage>
{
    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Function12242a0(std::uint32_t a_start, std::uint32_t a_count);
    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Function12242a0(a_start, a_count); }
};

// Shared values in heap storage.
struct Array12730a0 : HeapStorage
{
    using Entry = std::shared_ptr<SharedValue>;

    // The merged declaration of the construction loop names a type of its own for the same array.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        reinterpret_cast<Obj1272440*>(this)->Clear(a_start, a_count);
    }

    // The merged declaration of the destruction loop takes the address of the entry pointer, the first member.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Function12727d0(reinterpret_cast<Slot_12727d0**>(&data), a_start, a_count);
    }
};

// Shared values of another type in heap storage.
struct Array12731c0 : HeapStorage
{
    using Entry = std::shared_ptr<SharedValue>;

    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Function1272850(std::uint32_t a_start, std::uint32_t a_count);

    // The merged declaration of the construction loop names a type of its own for the same array.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        reinterpret_cast<Obj1272480*>(this)->Clear(a_start, a_count);
    }

    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Function1272850(a_start, a_count); }
};

// Entries of 0x2A8 bytes in heap storage. The run-time type information names them BSPlatform::BSUserContent: the
// construction loop calls a constructor that stores the table of that class.
struct Array12c2580 : HeapStorage
{
    using Entry = Elem12c23b0;

    // Presumably default-constructs a_count entries from index a_start (a guess; not compared here).
    void Function12c2190(std::uint32_t a_start, std::uint32_t a_count);
    // The separate copy of the construction loop.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Function12c2190(a_start, a_count); }

    // The merged declaration of the destruction loop names a type of its own for the same array.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Owner12c23b0::DestroyRange(reinterpret_cast<Array12c23b0*>(this), a_start, a_count);
    }
};

// Entries of 0x198 bytes in heap storage. The run-time type information names them BSPlatform::BSUserContentCollection:
// the construction loop calls a constructor that stores the table of that class.
struct Array133b880 : HeapStorage
{
    using Entry = Elem133a030;

    // Presumably default-constructs a_count entries from index a_start (a guess; not compared here).
    void Function1339520(std::uint32_t a_start, std::uint32_t a_count);
    // The separate copy of the construction loop.
    void ConstructRange(std::uint32_t a_start, std::uint32_t a_count) { Function1339520(a_start, a_count); }

    // The merged declaration of the destruction loop names a type of its own for the same array.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count)
    {
        Owner133a030::DestroyRange(reinterpret_cast<Array133a030*>(this), a_start, a_count);
    }
};

// Entries destroyed at 0x383b70, in scratch storage.
struct Array14cd540 : FilledArray<ObjectEntry, ScratchStorage>
{
    // Presumably destroys a_count entries from index a_start (a guess; not compared here).
    void Function14c9bc0(std::uint32_t a_start, std::uint32_t a_count);
    // The separate copy of the destruction loop.
    void DestroyRange(std::uint32_t a_start, std::uint32_t a_count) { Function14c9bc0(a_start, a_count); }
};

// Returns false, leaving the size alone, only when the storage could not grow.
template <class Array>
bool ResizeOwningArray(Array* a_array, std::uint32_t a_newSize);
