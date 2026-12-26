// Source exposure: mixed (the image's run-time type information for the class next to the function; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bhkListShape_10b5360: STANDIN GUESS(low); presumably bhkListShape, whose functions stand around this one
// AddChildReferences, ListShape_10b5360, ChildInfo_10b5360, ChildShape_10b5360, CountedShape_10b5360, GetChildCount, GetChild, list, children, childCount, shape, userData, refCount, IncRefCount, unk00, unk08, a_index, child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The engine object behind a child shape, as far as its reference count.
struct CountedShape_10b5360
{
    // Adds a reference; other threads may do the same, so this is an atomic increment.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    void* unk00;             // 00
    // volatile: the count is changed by several threads through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(CountedShape_10b5360, refCount) == 0x08, "refCount offset");

struct ChildShape_10b5360
{
    std::uint8_t          unk00[0x10];  // 00
    CountedShape_10b5360* userData;     // 10
};
static_assert(offsetof(ChildShape_10b5360, userData) == 0x10, "userData offset");

struct ChildInfo_10b5360
{
    ChildShape_10b5360* shape;     // 00
    std::uint64_t       unk08[3];  // 08
};
static_assert(sizeof(ChildInfo_10b5360) == 0x20, "ChildInfo_10b5360 size");

struct ListShape_10b5360
{
    std::uint8_t       unk00[0x30];  // 00
    ChildInfo_10b5360* children;     // 30
    std::int32_t       childCount;   // 38
};
static_assert(offsetof(ListShape_10b5360, childCount) == 0x38, "childCount offset");

class bhkListShape_10b5360
{
public:
    // Adds a reference to the engine object of every child.
    void AddChildReferences();  // compared: 0x10b5360

    std::int32_t              GetChildCount() const { return list ? list->childCount : 0; }
    const ChildShape_10b5360* GetChild(std::int32_t a_index) const { return list ? list->children[a_index].shape : nullptr; }

    std::uint8_t       unk00[0x10];  // 00
    ListShape_10b5360* list;         // 10
};
static_assert(offsetof(bhkListShape_10b5360, list) == 0x10, "list offset");
