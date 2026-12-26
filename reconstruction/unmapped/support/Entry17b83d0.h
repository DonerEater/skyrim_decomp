// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17b83d0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, g_entries3355c60: GUESS(low)
#pragma once

#include <cstdint>

// Only the size of an entry is known; the fields stand for it.
class Entry17b83d0
{
public:
    Entry17b83d0();  // guess: that it has one; only the teardown is compared
    ~Entry17b83d0();  // callee at 0x12cdb50

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern Entry17b83d0 g_entries3355c60[41];
