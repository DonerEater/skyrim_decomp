// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryArray_cc7210, Entry_cc7210, StringPtr_cc7210, RefPtr_cc7210, Allocator_cc7210, Reserve_cc7210, MemMove_cc7210, AddReference_cc7210, RemoveReference_cc7210, SpliceInto, Reserve, ptr, name, obj, data, size, capacityAndFlags: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

class Allocator_cc7210;

void AddReference_cc7210(void* a_obj);
void RemoveReference_cc7210(void* a_obj);

struct StringPtr_cc7210
{
    StringPtr_cc7210(const StringPtr_cc7210& a_other);
    ~StringPtr_cc7210();

    const char* ptr;  // 00
};

struct RefPtr_cc7210
{
    // Copies the pointer and increments its reference count when non-null.
    RefPtr_cc7210(const RefPtr_cc7210& a_other)
    {
        if (a_other.ptr != nullptr) {
            AddReference_cc7210(a_other.ptr);
        }
        ptr = a_other.ptr;
    }

    // Releases the referenced object when non-null and clears the pointer.
    ~RefPtr_cc7210()
    {
        if (ptr != nullptr) {
            RemoveReference_cc7210(ptr);
        }
        ptr = nullptr;
    }

    void* ptr;  // 00
};

struct Entry_cc7210
{
    StringPtr_cc7210 name;  // 00
    RefPtr_cc7210    obj;   // 08
};

struct EntryArray_cc7210;

void Reserve_cc7210(Allocator_cc7210& a_alloc, EntryArray_cc7210* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);
void MemMove_cc7210(void* a_dst, const void* a_src, std::int32_t a_numBytes);

struct EntryArray_cc7210
{
    // Ensures capacity for at least the requested element count.
    inline void Reserve(Allocator_cc7210& a_alloc, std::int32_t a_capacity)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_capacity) {
            const std::int32_t doubled = cap * 2;
            Reserve_cc7210(a_alloc, this, a_capacity < doubled ? doubled : a_capacity, static_cast<std::int32_t>(sizeof(Entry_cc7210)));
        }
    }

    void SpliceInto(Allocator_cc7210& a_alloc, std::int32_t a_index, std::int32_t a_numDelete, const Entry_cc7210* a_insert, std::int32_t a_numInsert);

    Entry_cc7210* data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};
