// Source exposure: binary-analysis (the pinned image listing; the merged twin FreeFunction_ecfae0).
// Code origin: adapted from the merged twin 0xecfae0 and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SortedFloats11c4350, SortedFloats11c4350::Find, SortedFloats11c4350::unk00, SortedFloats11c4350::values, SortedFloats11c4350::capacity, SortedFloats11c4350::unk14, SortedFloats11c4350::count, a_value, a_unused, a_found, kNotFound: GUESS(low) STANDIN; the container is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// Floats in ascending order.
class SortedFloats11c4350
{
public:
    // The index of a_value, or the index it would be inserted at; a_found tells which. The third argument is not used.
    std::uint32_t Find(const float& a_value, const void* a_unused, bool& a_found) const;  // compared: 0x11c4350

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    void*         unk00;     // 00
    float*        values;    // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t count;     // 18
};
static_assert(offsetof(SortedFloats11c4350, values) == 0x08, "SortedFloats11c4350::values offset");
static_assert(offsetof(SortedFloats11c4350, count) == 0x18, "SortedFloats11c4350::count offset");
