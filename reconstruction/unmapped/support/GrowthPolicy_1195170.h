// Source exposure: mixed (this project's unit for 0x1191530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// GrowthPolicy_1195170: GUESS(low) STANDIN
// GetNextSize, unk000, unitShift, unk030, freeUnits, unk658, unk6E8, canGrow, unk6F0, granularity, unk700, footprint, reserved, size: GUESS(low)
// Scaleform, UpperBit: from the included headers, labelled there
#pragma once

#include "bsscaleform/Granulator_11a53f0.h"

#include <cstddef>
#include <cstdint>

// guess: the state of a heap that decides how much it asks for next. A partial view.
class GrowthPolicy_1195170
{
public:
    std::size_t GetNextSize() const;  // compared: 0x1195170

    std::uint64_t unk000[5];    // 000
    std::size_t   unitShift;    // 028
    std::uint64_t unk030[196];  // 030
    std::size_t   freeUnits;    // 650
    std::uint64_t unk658[18];   // 658
    std::uint8_t  unk6E8;       // 6E8
    bool          canGrow;      // 6E9
    std::uint64_t unk6F0;       // 6F0
    std::size_t   granularity;  // 6F8
    std::uint64_t unk700[3];    // 700
    std::size_t   footprint;    // 718
    std::size_t   reserved;     // 720
};
static_assert(offsetof(GrowthPolicy_1195170, freeUnits) == 0x650, "freeUnits offset");
static_assert(offsetof(GrowthPolicy_1195170, granularity) == 0x6F8, "granularity offset");
static_assert(offsetof(GrowthPolicy_1195170, footprint) == 0x718, "footprint offset");
