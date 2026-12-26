// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry17c66b0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, g_entries3693a00: GUESS(low)
#pragma once

#include <cstdint>

// Only the size of an entry is known; the fields stand for it.
class Entry17c66b0
{
public:
    Entry17c66b0();  // guess: that it has one; only the teardown is compared
    ~Entry17c66b0();  // callee at 0x155dd40

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

extern Entry17c66b0 g_entries3693a00[512];
