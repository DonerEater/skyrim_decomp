// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1748120: GUESS(low) STANDIN
// unk00, g_entries31a5b20: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1748120
{
    ~Entry1748120();  // callee at 0xf60ca0

    std::uint8_t unk00[0x28];  // 00
};

extern Entry1748120 g_entries31a5b20[3962];
