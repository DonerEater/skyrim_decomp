// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b82e0: GUESS(low) STANDIN
// unk00, g_entries3351620, g_entries3351560: GUESS(low)
#pragma once

#include <cstdint>

struct Entry17b82e0
{
    ~Entry17b82e0();  // callee at 0x129e330

    std::uint8_t unk00[0x10];  // 00
};

extern Entry17b82e0 g_entries3351620[12];
extern Entry17b82e0 g_entries3351560[12];
