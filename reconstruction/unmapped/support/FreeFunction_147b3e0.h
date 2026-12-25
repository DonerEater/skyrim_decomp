// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner147b3e0, Target147b3e0, Entry147b3e0, Function147b3e0, entry, target, unk000, unk1D0, unk1D1, unk1D2: GUESS(low) STANDIN; the classes are not identified, and that the flags are shared between threads is inferred from how they are read
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Entry147b3e0
{
    std::uint8_t      unk000[0x1D0];  // 000
    std::atomic<bool> unk1D0;         // 1D0
    std::uint8_t      unk1D1;         // 1D1
    std::atomic<bool> unk1D2;         // 1D2
};
static_assert(offsetof(Entry147b3e0, unk1D0) == 0x1D0, "Entry147b3e0::unk1D0 offset");
static_assert(offsetof(Entry147b3e0, unk1D2) == 0x1D2, "Entry147b3e0::unk1D2 offset");

struct Target147b3e0
{
    Entry147b3e0* entry;  // 00
};

struct Owner147b3e0
{
    Target147b3e0* target;  // 00
};

bool Function147b3e0(const Owner147b3e0* a_self);  // compared: 0x147b3e0
