// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function82a250, Array_82a250, Comparator_82a250: GUESS(low)
#pragma once

#include <cstdint>

struct Array_82a250 {
    std::uint64_t* data00;
};

struct Comparator_82a250 {
    std::int32_t (*compare00)(const std::uint64_t&, const std::uint64_t&);
};

std::uint32_t Function82a250(
    Array_82a250* array,
    const Comparator_82a250* comparator,
    std::uint32_t low,
    std::uint32_t high);  // compared: 0x82a250
