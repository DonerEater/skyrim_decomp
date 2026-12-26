// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaggedEntrycbdb30, AddPlain, AddMarked, value, source, isMarked, isFlagged, unk1A: GUESS(low) STANDIN; an array entry of 0x20 bytes, meaning of the two flags unknown
// Valuec5adb0, low, high, IsNull: GUESS(low) STANDIN; the 16-byte result of 0xc5adb0
// hkBool: declared in bshavok/hkBool.h
// Handlec5adb0, Read, object: GUESS(low) STANDIN
// ExpandOne, a_entries, a_handle, a_source, a_flag, entry: GUESS(low)
// hkContainerTempAllocatorcbdb30, Allocator, s_alloc: GUESS(low) STANDIN; view of hkContainerTempAllocator. bshavok/hkpWorld_b5a190.h declares it too, but with a second hkMemoryAllocator that clashes with the one hkArrayUtil.h brings in
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"
#include "hkBool.h"

// The allocator of temporary containers.
struct hkContainerTempAllocatorcbdb30
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
};

// Two machine words that are handed around together; both are zero when there is no value.
struct Valuec5adb0
{
    bool IsNull() const { return low == 0 && high == 0; }

    std::uint64_t low;   // 00
    std::uint64_t high;  // 08
};
static_assert(sizeof(Valuec5adb0) == 0x10, "value size");

struct Handlec5adb0
{
    // Asks the object for its value; null without an object.
    Valuec5adb0 Read() const;  // callee at 0xc5adb0

    void* object;  // 00
};

struct TaggedEntrycbdb30
{
    // Append the value of a handle, if it has one, to a list.
    static void AddPlain(hkArray<TaggedEntrycbdb30>& a_entries, const Handlec5adb0* a_handle, const void* a_source, std::int32_t a_flag);
    static void AddMarked(hkArray<TaggedEntrycbdb30>& a_entries, const Handlec5adb0* a_handle, const void* a_source, std::int32_t a_flag);

    Valuec5adb0   value;      // 00
    const void*   source;     // 10
    hkBool        isMarked;   // 18
    hkBool        isFlagged;  // 19
    std::uint8_t  unk1A[6];   // 1A
};
static_assert(sizeof(TaggedEntrycbdb30) == 0x20, "entry size");
