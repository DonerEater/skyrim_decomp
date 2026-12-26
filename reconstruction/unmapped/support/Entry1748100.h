// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1748100: GUESS(low) STANDIN
// unk00, g_entries31cc630: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1748100
{
    ~Entry1748100();  // callee at 0xf61f00

    std::uint8_t unk00[0x28];  // 00
};

extern Entry1748100 g_entries31cc630[273];
