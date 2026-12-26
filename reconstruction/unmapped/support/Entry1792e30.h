// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1792e30: GUESS(low) STANDIN
// unk00, g_entries3220a10: GUESS(low)
#pragma once

// Only the size of an entry is known; the field stands for it.
class Entry1792e30
{
public:
    Entry1792e30();  // guess: that it has one; only the teardown is compared
    ~Entry1792e30();  // callee at 0x60eeb0

    void* unk00;  // 00
};

extern Entry1792e30 g_entries3220a10[13];
