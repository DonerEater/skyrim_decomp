// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Counter, Increment, unk00, count: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Counter
{
public:
    void Increment();  // compared: 0xf1c2e0

    std::uint64_t unk00[2];  // 00
    std::uint32_t count;     // 10
};
static_assert(offsetof(Counter, count) == 0x10, "Counter count offset");
