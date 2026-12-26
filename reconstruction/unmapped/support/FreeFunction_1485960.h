// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1485960, Object1485960, unk00, flag19, a_object: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Object1485960
{
    std::uint8_t unk00[0x19];  // 00
    std::atomic<bool> flag19;  // 19
};
static_assert(offsetof(Object1485960, flag19) == 0x19, "Object1485960::flag19 offset");

bool Function1485960(const Object1485960* a_object);  // compared: 0x1485960
