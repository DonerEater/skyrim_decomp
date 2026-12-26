// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_112af00, HkpEntry_112af00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpEntry_112af00
{
    std::uint8_t unk00[0x0C];  // 00
    float threshold;           // 0C
};
static_assert(offsetof(HkpEntry_112af00, threshold) == 0x0C, "threshold offset");

struct HkpObj_112af00
{
    std::int32_t count;          // 00
    std::uint32_t unk04;         // 04
    HkpEntry_112af00** entries;  // 08
    HkpEntry_112af00* active;    // 10

    void PopBelowThreshold(float a_limit);
};
static_assert(offsetof(HkpObj_112af00, entries) == 0x08, "entries offset");
static_assert(offsetof(HkpObj_112af00, active) == 0x10, "active offset");
