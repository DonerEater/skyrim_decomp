// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry174a170: GUESS(low) STANDIN
// unk00, g_entries31df750: GUESS(low)
#pragma once

#include <cstdint>

struct Entry174a170
{
    ~Entry174a170();  // callee at 0x329ca0

    std::uint8_t unk00[0x50];  // 00
};

extern Entry174a170 g_entries31df750[8];
