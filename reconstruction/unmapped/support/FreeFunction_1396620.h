// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1396620, Object1396620, unk00, flag19, a_object: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Object1396620
{
    std::uint8_t unk00[0x19];  // 00
    std::atomic<bool> flag19;  // 19
};
static_assert(offsetof(Object1396620, flag19) == 0x19, "Object1396620::flag19 offset");

bool Function1396620(const Object1396620* a_object);  // compared: 0x1396620
