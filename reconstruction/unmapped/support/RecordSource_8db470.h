// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecordSource, Target8db470, TargetOwner8db470, TargetPointer8db470, Values8db470, CopyTo, a_target, a_values, capacity, data, holder, i, owner, ptr, records, refCount, size, target, unk000, unk00C, unk00, unk100, unk104, unk10, unk14: GUESS(low)
// List_4f6840, Record_4f6840, Function4f6840: from FreeFunction_4f6840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "FreeFunction_4f6840.h"

class Target8db470
{
public:
    virtual ~Target8db470();  // 00

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long refCount;      // 008
    std::uint8_t  unk00C[0xF4];  // 00C
    std::uint32_t unk100;        // 100
    std::uint8_t  unk104[0x34];  // 104
    List_4f6840   records;       // 138
};
static_assert(offsetof(Target8db470, records) == 0x138, "Target8db470::records offset");

// Shares a target.
class TargetPointer8db470
{
public:
    // Shares the target, if there is one.
    explicit TargetPointer8db470(Target8db470* a_target) : ptr(a_target)
    {
        if (a_target) {
            // the count is shared across threads
            _InterlockedIncrement(&a_target->refCount);
        }
    }
    TargetPointer8db470(const TargetPointer8db470&) = delete;
    // The last owner deletes the target.
    ~TargetPointer8db470()
    {
        // the count is shared across threads
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    Target8db470* ptr;  // 00
};

struct TargetOwner8db470
{
    std::uint8_t  unk000[0x118];  // 000
    Target8db470* target;         // 118
};
static_assert(offsetof(TargetOwner8db470, target) == 0x118, "TargetOwner8db470::target offset");

struct Values8db470
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
};

class RecordSource
{
public:
    // Gives the owner's target one value and all records.
    void CopyTo(const Values8db470& a_values);  // compared: 0x8db470

    TargetOwner8db470* owner;     // 00
    Record_4f6840*     data;      // 08
    std::uint32_t      capacity;  // 10
    std::uint32_t      unk14;     // 14
    std::uint32_t      size;      // 18
};
static_assert(offsetof(RecordSource, size) == 0x18, "RecordSource::size offset");
