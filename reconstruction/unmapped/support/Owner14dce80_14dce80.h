// Source exposure: mixed (binary-analysis of the pinned image listing; sibling source through the included bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; the scope around the calls has the shape of QueuedPromoteLocationReferencesTask_29dff0.
// SPDX-License-Identifier: CC0-1.0
// Owner14dce80, PointerArray14cd640: GUESS(low) STANDIN; the owner class is unknown, the array is read from its resize function
// SetFirstPairSize, SetSecondPairSize, SetSize, a_size, unk00, items, capacity, unk14, size, unk1C, array20, array40, array60, array80: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// An array of pointer-sized items.
class PointerArray14cd640
{
public:
    void SetSize(std::uint32_t a_size);  // callee at 0x14cd640, declared only

    std::uint64_t unk00;     // 00
    void*         items;     // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t size;      // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(PointerArray14cd640) == 0x20, "the arrays of the owner are 0x20 bytes apart");

// A partial view: two pairs of arrays, each pair resized together.
class Owner14dce80
{
public:
    void SetFirstPairSize(std::uint32_t a_size);   // 0x14dce80
    void SetSecondPairSize(std::uint32_t a_size);  // 0x14dcf00

    std::uint8_t        unk00[0x20];  // 00
    PointerArray14cd640 array20;      // 20
    PointerArray14cd640 array40;      // 40
    PointerArray14cd640 array60;      // 60
    PointerArray14cd640 array80;      // 80
};
static_assert(offsetof(Owner14dce80, array20) == 0x20, "array20 offset");
static_assert(offsetof(Owner14dce80, array80) == 0x80, "array80 offset");
