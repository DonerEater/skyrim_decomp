// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function147a660, Object147a660, unk00, flag68, a_object: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Object147a660
{
    std::uint8_t unk00[0x68];  // 00
    std::atomic<bool> flag68;  // 68
};
static_assert(offsetof(Object147a660, flag68) == 0x68, "Object147a660::flag68 offset");

bool Function147a660(const Object147a660* a_object);  // compared: 0x147a660
