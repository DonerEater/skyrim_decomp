// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and project declarations through the included headers).
// Code origin: original reconstruction written from the pinned image listing; reuses Texts1274470, RangeItem1264fd0, RangeOption1450380 and Inner_13fbc70 from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Member160_14773c0, Destroy13fbc70, Element14773c0, Container14773c0, Function14773c0, inner00, activeD8, unk00, unk08, unk10, unk18, unk20, text28, textLen40, inlineText48, items120, option138, option158, obj160, texts240, heap, count, storage, a_obj, a_first, a_last, a_allocator, a_self: GUESS(low) STANDIN
// Texts1274470, HookAllocator1281c90, RangeItem1264fd0, RangeOption1450380, RangeValues1450490, Inner_13fbc70: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "FixedVector1281c90_1274470.h"
#include "FreeFunction_13fbc70.h"
#include "RangeItem1264fd0.h"

// noinline: 0x14773c0 calls this std::_Destroy_range instantiation out of line at 0x1264fd0 and the comparator binds the call.
extern template void std::_Destroy_range<HookAllocator1281c90<RangeItem1264fd0>>(
    RangeItem1264fd0* a_first, RangeItem1264fd0* a_last, HookAllocator1281c90<RangeItem1264fd0>& a_allocator);

// Wraps Obj_13fbc70 destruction via callee at 0x13fbc70.
struct Member160_14773c0;

// noexcept: 0x14773c0 places the call to 0x13fbc70 inside a terminate EH state in the target exception data.
void Destroy13fbc70(Member160_14773c0* a_obj) noexcept;  // callee at 0x13fbc70

struct Member160_14773c0
{
    union
    {
        Inner_13fbc70 inner00;
    };
    bool activeD8;

    // noexcept: 0x14773c0 places this destructor teardown inside a terminate EH state in the target exception data.
    ~Member160_14773c0() noexcept
    {
        Destroy13fbc70(this);
    }
};
static_assert(offsetof(Member160_14773c0, activeD8) == 0xD8, "Member160_14773c0::activeD8 offset");
static_assert(sizeof(Member160_14773c0) == 0xE0, "Member160_14773c0 size");

// 0x380-byte element stored inline in Container14773c0.
struct Element14773c0
{
    std::uint64_t                                             unk00;               // 000
    std::uint64_t                                             unk08;               // 008
    std::uint64_t                                             unk10;               // 010
    std::uint64_t                                             unk18;               // 018
    std::uint64_t                                             unk20;               // 020
    std::vector<char, HookAllocator1281c90<char>>             text28;              // 028
    std::size_t                                               textLen40;           // 040
    char                                                      inlineText48[0xD8];  // 048
    std::vector<RangeItem1264fd0, HookAllocator1281c90<RangeItem1264fd0>> items120;  // 120
    RangeOption1450380<RangeValues1450490>                    option138;           // 138
    RangeOption1450380<std::uint32_t>                         option158;           // 158
    Member160_14773c0                                         obj160;              // 160
    Texts1274470                                              texts240;            // 240
};
static_assert(offsetof(Element14773c0, text28) == 0x28, "Element14773c0::text28 offset");
static_assert(offsetof(Element14773c0, items120) == 0x120, "Element14773c0::items120 offset");
static_assert(offsetof(Element14773c0, option138) == 0x138, "Element14773c0::option138 offset");
static_assert(offsetof(Element14773c0, option158) == 0x158, "Element14773c0::option158 offset");
static_assert(offsetof(Element14773c0, obj160) == 0x160, "Element14773c0::obj160 offset");
static_assert(offsetof(Element14773c0, texts240) == 0x240, "Element14773c0::texts240 offset");
static_assert(sizeof(Element14773c0) == 0x380, "Element14773c0 size");

// Fixed-capacity inline container holding Element14773c0 instances.
struct Container14773c0
{
    std::vector<Element14773c0, HookAllocator1281c90<Element14773c0>> heap;        // 00
    std::size_t                                                       count;       // 18
    std::aligned_storage_t<sizeof(Element14773c0), alignof(Element14773c0)> storage[1];  // 20
};
static_assert(offsetof(Container14773c0, count) == 0x18, "Container14773c0::count offset");
static_assert(offsetof(Container14773c0, storage) == 0x20, "Container14773c0::storage offset");

void Function14773c0(Container14773c0* a_self);  // compared: 0x14773c0
