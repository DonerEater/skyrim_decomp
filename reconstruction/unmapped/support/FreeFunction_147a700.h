// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function147a700, Object147a700, unk00, flag60, a_object: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Object147a700
{
    std::uint8_t unk00[0x60];  // 00
    std::atomic<bool> flag60;  // 60
};
static_assert(offsetof(Object147a700, flag60) == 0x60, "Object147a700::flag60 offset");

bool Function147a700(const Object147a700* a_object);  // compared: 0x147a700
