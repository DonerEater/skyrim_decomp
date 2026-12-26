// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueArray91bc20, ValueStorage91bc20, ValueCount91bc20, Free, capacity, count, data, heap, i, size, value: GUESS(low)
// GFxValue: from GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

// The storage of an array that keeps the heap its memory comes from.
class ValueStorage91bc20
{
public:
    void Free();  // callee at 0xce11f0

    void*         heap;      // 00
    GFxValue*     data;      // 08
    std::uint32_t capacity;  // 10
};

class ValueCount91bc20
{
public:
    ~ValueCount91bc20();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};

// An array of script values.
class ValueArray91bc20 : public ValueStorage91bc20, public ValueCount91bc20
{
public:
    ~ValueArray91bc20();  // compared: 0x91bc20
};
static_assert(sizeof(ValueArray91bc20) == 0x20, "ValueArray91bc20 size");
