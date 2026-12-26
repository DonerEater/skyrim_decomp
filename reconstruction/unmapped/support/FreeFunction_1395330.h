// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1395330, Object1395330, unk00, flag78, a_object: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Object1395330
{
    std::uint8_t unk00[0x78];  // 00
    std::atomic<bool> flag78;  // 78
};
static_assert(offsetof(Object1395330, flag78) == 0x78, "Object1395330::flag78 offset");

bool Function1395330(const Object1395330* a_object);  // compared: 0x1395330
