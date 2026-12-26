// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner135c560, Part135c560, unk00, unk000, unk018, unk120, unk138, unk180, unk198, unk1E0, unk1F8, unk240, unk258, unk280, unk288, unk2F0, unk308, unk338: GUESS(low) STANDIN; an object that owns several buffers
// Array1264e70: from Element1264e70.h, labelled there
#pragma once

#include "Element1264e70.h"

#include <cstddef>
#include <cstdint>

// A member with a destructor of its own; its size is not known.
struct Part135c560
{
    ~Part135c560();  // callee at 0x126dff0

    std::uint64_t unk00;  // 00
};

struct Owner135c560
{
    ~Owner135c560();

    Array1264e70  unk000;             // 000
    std::uint8_t  unk018[0x108];      // 018
    Array1264e70  unk120;             // 120
    std::uint8_t  unk138[0x48];       // 138
    Array1264e70  unk180;             // 180
    std::uint8_t  unk198[0x48];       // 198
    Array1264e70  unk1E0;             // 1e0
    std::uint8_t  unk1F8[0x48];       // 1f8
    Array1264e70  unk240;             // 240
    std::uint8_t  unk258[0x28];       // 258
    Part135c560   unk280;             // 280
    std::uint8_t  unk288[0x68];       // 288
    Array1264e70  unk2F0;             // 2f0
    std::uint8_t  unk308[0x30];       // 308
    Array1264e70  unk338;             // 338
};
static_assert(offsetof(Owner135c560, unk338) == 0x338, "unk338 offset");
