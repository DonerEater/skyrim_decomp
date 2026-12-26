// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Objf81910, Objf81910::Functionf81910, unknown00, unknown08, unknown10, unknown18: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Objf81910
{
    Objf81910* Functionf81910();  // compared: 0xf81910

    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    std::uint32_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
};
static_assert(sizeof(Objf81910) == 0x20, "Objf81910 size");
static_assert(offsetof(Objf81910, unknown10) == 0x10, "unknown10 offset");
static_assert(offsetof(Objf81910, unknown18) == 0x18, "unknown18 offset");
