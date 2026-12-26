// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b84e0: GUESS(low) STANDIN
// unk00, unk08, unk10, g_entries33563a0: GUESS(low)
#pragma once

#include <cstdint>

// Only the size of an entry is known; the fields stand for it.
class Entry17b84e0
{
public:
    Entry17b84e0();  // guess: that it has one; only the teardown is compared
    ~Entry17b84e0();  // callee at 0x12ed2f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern Entry17b84e0 g_entries33563a0[19];
