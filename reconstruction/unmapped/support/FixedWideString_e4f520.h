// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// WideStringSlice, FixedWideString, IsLessThan, data, chars, length, a_rhs: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct WideStringSlice
{
    const std::uint16_t* data;  // 00
    std::size_t length;         // 08
};
static_assert(offsetof(WideStringSlice, length) == 0x08, "length offset");

// Stand-in for a fixed-capacity UTF-16 string compared against a UTF-16 slice.
class FixedWideString
{
public:
    bool IsLessThan(const WideStringSlice* a_rhs) const;

    std::uint16_t chars[0x18];  // 00
    std::uint8_t length;        // 30
};
static_assert(offsetof(FixedWideString, length) == 0x30, "length offset");
