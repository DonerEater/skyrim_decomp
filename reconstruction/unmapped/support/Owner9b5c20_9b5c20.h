// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner9b5c20, RefCounted9b5c20, ScatterTable9b5c20, Map9b5c20, SharedPtr9b5c20, SharedTable9b5c20, Table, Value9b7860, Value9b7790, Value9b7a00, Pair9b7a00: GUESS(low)
// Tag9b7200, Tag9b7100, Tag20bc9ec, GetAt, SetAt, SetAtImpl, Release, GetOrAdd9b5c20, GetOrAdd9b5d90, GetOrAdd9b5ff0, kTableContext: GUESS(low)
// a_key, a_other, a_previous, a_ptr, a_size, a_value, chainEnd, entries, first, freeCount, lastFree, map, old, previous, ptr, refCount, second, sentinel, size, table, table00, table70, tableE0, scope, unk00, pair, unk08, unk18, unk30, unkA0: GUESS(low)
// The merged Table9b7790.h, Table9b7860.h and Table19cb50.h have the lookups of the three tables. Their value types leave out what a new object starts with, so this unit has its own: the count and the inner tables have constructors here.
// MemoryManager, MemoryContextScope: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"

struct RefCounted9b5c20
{
    RefCounted9b5c20() : refCount(0) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    long refCount;  // 00
};

// A chained hash table; Tag names the type of table.
template <class Tag>
struct ScatterTable9b5c20
{
    ScatterTable9b5c20() : size(0), freeCount(0), lastFree(0), sentinel(&chainEnd), entries(nullptr) {}
    ~ScatterTable9b5c20();

    std::uint32_t unk00;      // 00
    std::uint32_t size;       // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    void*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    void*         entries;    // 20

    static std::uint32_t chainEnd;  // ends every chain
};

template <class Tag>
struct Map9b5c20
{
    std::uint64_t           unk00;  // 00
    ScatterTable9b5c20<Tag> table;  // 08
};

// Shares an object that has a count of its holders.
template <class T>
class SharedPtr9b5c20
{
public:
    explicit SharedPtr9b5c20(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // the count is shared across threads
        }
    }
    ~SharedPtr9b5c20() { Release(ptr); }

    // Shares the new object first, then lets go of the old one.
    SharedPtr9b5c20& operator=(const SharedPtr9b5c20& a_other)
    {
        if (a_other.ptr != ptr) {
            T* const old = ptr;
            if (a_other.ptr) {
                _InterlockedIncrement(&a_other.ptr->refCount);  // the count is shared across threads
            }
            ptr = a_other.ptr;
            Release(old);
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }

    // Removes one holder; the last one deletes the object.
    static void Release(T* a_ptr) noexcept
    {
        // the count is shared across threads
        if (a_ptr && _InterlockedDecrement(&a_ptr->refCount) == 0) {
            delete a_ptr;
        }
    }

    T* ptr;  // 00
};

struct Tag9b7200;   // the destructor is at 0x9b7200, the end of the chains at 0x20bc9f8
struct Tag9b7100;   // the destructor is at 0x9b7100, the end of the chains at 0x20bc9fc
struct Tag20bc9ec;  // the end of the chains is at 0x20bc9ec

struct Value9b7860 : RefCounted9b5c20
{
    Map9b5c20<Tag9b7200> map;  // 08
};
static_assert(sizeof(Value9b7860) == 0x38, "Value9b7860 size");

struct Value9b7790 : RefCounted9b5c20
{
    Map9b5c20<Tag9b7100> map;  // 08
};
static_assert(sizeof(Value9b7790) == 0x38, "Value9b7790 size");

// Two words that start as null.
struct Pair9b7a00
{
    Pair9b7a00() : unk00(nullptr), unk08(nullptr) {}

    void* unk00;  // 00
    void* unk08;  // 08
};

// Like the other two values it has no constructor of its own, so a new one is filled with zeros before its members are constructed.
struct Value9b7a00 : RefCounted9b5c20
{
    Pair9b7a00            pair;    // 08
    Map9b5c20<Tag9b7100>  first;   // 18
    Map9b5c20<Tag20bc9ec> second;  // 48
};
static_assert(sizeof(Value9b7a00) == 0x78, "Value9b7a00 size");

// noinline: the original calls 0x9b90e0 for this type and has the same code inlined for the other two.
template <>
void SharedPtr9b5c20<Value9b7a00>::Release(Value9b7a00* a_ptr) noexcept;  // callee at 0x9b90e0

// A map from a number to a shared object.
template <class T>
class SharedTable9b5c20
{
public:
    // The chained hash table with the shared objects.
    struct Table
    {
        // Stores a value under a key.
        void SetAt(const std::uint32_t& a_key, const SharedPtr9b5c20<T>& a_value)
        {
            bool previous;
            SetAtImpl(a_key, a_value, previous);
        }

        bool SetAtImpl(const std::uint32_t& a_key, const SharedPtr9b5c20<T>& a_value, bool& a_previous);  // declared only

        std::uint32_t unk00;      // 00
        std::uint32_t size;       // 04
        std::uint32_t freeCount;  // 08
        std::uint32_t lastFree;   // 0C
        void*         sentinel;   // 10
        std::uint64_t unk18;      // 18
        void*         entries;    // 20
    };

    bool GetAt(const std::uint32_t& a_key, SharedPtr9b5c20<T>& a_value) const;  // declared only
    void SetAt(const std::uint32_t& a_key, const SharedPtr9b5c20<T>& a_value) { table.SetAt(a_key, a_value); }

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(SharedTable9b5c20<Value9b7860>) == 0x30, "SharedTable9b5c20 size");

class Owner9b5c20
{
public:
    // Each hands out the object of a key and makes it first if there is none.
    void GetOrAdd9b5c20(std::uint32_t a_key, SharedPtr9b5c20<Value9b7860>& a_value);  // compared: 0x9b5c20
    void GetOrAdd9b5d90(std::uint32_t a_key, SharedPtr9b5c20<Value9b7a00>& a_value);  // compared: 0x9b5d90
    void GetOrAdd9b5ff0(std::uint32_t a_key, SharedPtr9b5c20<Value9b7790>& a_value);  // compared: 0x9b5ff0

    SharedTable9b5c20<Value9b7860> table00;      // 00; lookup at 0x9b7860, insert at 0x9b6a90
    std::uint8_t                   unk30[0x40];  // 30
    SharedTable9b5c20<Value9b7a00> table70;      // 70; lookup at 0x9b7a00, insert at 0x9b6e70
    std::uint8_t                   unkA0[0x40];  // A0
    SharedTable9b5c20<Value9b7790> tableE0;      // E0; lookup at 0x9b7790, insert at 0x9b68a0
};
static_assert(offsetof(Owner9b5c20, table70) == 0x70, "Owner9b5c20::table70 offset");
static_assert(offsetof(Owner9b5c20, tableE0) == 0xE0, "Owner9b5c20::tableE0 offset");
