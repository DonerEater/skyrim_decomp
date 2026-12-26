// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function89b4b0, RefCounted_89b4b0, RefPtr_89b4b0, Head_89b4b0, MapEntry_89b4b0, HashMap_89b4b0, Record_89b4b0, DestroyEntry_89b4b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefCounted_89b4b0
{
    virtual ~RefCounted_89b4b0();
    virtual void DeleteThis();

    inline void IncRef()
    {
        // Reference count is shared across threads.
        _InterlockedIncrement(&refCount);
    }

    inline void DecRef()
    {
        // Reference count is shared across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(RefCounted_89b4b0, refCount) == 0x08, "RefCounted_89b4b0::refCount offset");

struct RefPtr_89b4b0
{
    inline RefPtr_89b4b0& operator=(const RefPtr_89b4b0& rhs)
    {
        RefCounted_89b4b0* const old = ptr;
        RefCounted_89b4b0* const next = rhs.ptr;
        if (old != next) {
            if (next != nullptr) {
                next->IncRef();
            }
            ptr = next;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }

    RefCounted_89b4b0* ptr;
};

struct Head_89b4b0
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct MapEntry_89b4b0
{
    std::uint32_t    key;
    std::uint32_t    val;
    MapEntry_89b4b0* next;
};
static_assert(sizeof(MapEntry_89b4b0) == 0x10, "MapEntry_89b4b0 size");

void DestroyEntry_89b4b0(MapEntry_89b4b0* entry, std::uint32_t* val);

struct HashMap_89b4b0
{
    void CopyInto(HashMap_89b4b0** outDst) const;

    inline HashMap_89b4b0& operator=(const HashMap_89b4b0& rhs)
    {
        if (&rhs != this) {
            MapEntry_89b4b0* cur = entries;
            if (cur != nullptr) {
                std::uint32_t remaining = capacity;
                while (remaining != 0) {
                    --remaining;
                    if (cur->next != nullptr) {
                        DestroyEntry_89b4b0(cur, &cur->val);
                        cur->next = nullptr;
                    }
                    ++cur;
                }
            } else {
                capacity = 0;
            }
            freeCount = capacity;
            freeIdx = capacity;
            HashMap_89b4b0* self = this;
            rhs.CopyInto(&self);
        }
        return *this;
    }

    std::uint8_t     unk00[0x0C];
    std::uint32_t    capacity;
    std::uint32_t    freeCount;
    std::uint32_t    freeIdx;
    std::uint8_t     unk18[0x10];
    MapEntry_89b4b0* entries;
};
static_assert(offsetof(HashMap_89b4b0, capacity) == 0x0C, "HashMap_89b4b0::capacity offset");
static_assert(offsetof(HashMap_89b4b0, freeCount) == 0x10, "HashMap_89b4b0::freeCount offset");
static_assert(offsetof(HashMap_89b4b0, freeIdx) == 0x14, "HashMap_89b4b0::freeIdx offset");
static_assert(offsetof(HashMap_89b4b0, entries) == 0x28, "HashMap_89b4b0::entries offset");

struct Record_89b4b0
{
    Head_89b4b0    head;
    RefPtr_89b4b0  ptr10;
    RefPtr_89b4b0  ptr18;
    HashMap_89b4b0 map;
    std::uint64_t  tail;
};
static_assert(offsetof(Record_89b4b0, ptr10) == 0x10, "Record_89b4b0::ptr10 offset");
static_assert(offsetof(Record_89b4b0, ptr18) == 0x18, "Record_89b4b0::ptr18 offset");
static_assert(offsetof(Record_89b4b0, map) == 0x20, "Record_89b4b0::map offset");
static_assert(offsetof(Record_89b4b0, tail) == 0x50, "Record_89b4b0::tail offset");

// Copy-assigns the header, both ref-counted pointers, the scatter map, and the tail field from src into dst.
void Function89b4b0(Record_89b4b0* dst, const Record_89b4b0* src);  // compared: 0x89b4b0
