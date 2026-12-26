// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3e7220, Entry3e7220, gEntry3e7220_0, gEntry3e7220_1, gEntry3e7220_2, gEntry3e7220_3, gEntry3e7220_4, gEntry3e7220_5, gEntry3e7220_6, gEntry3e7220_7, gEntry3e7220_8, gEntry3e7220_9, gEntry3e7220_10, gEntry3e7220_11, gEntry3e7220_12, gEntry3e7220_13, gEntry3e7220_14, gEntry3e7220_15, value, unk08, a_kind: GUESS(low)
#pragma once

#include <cstdint>

// One of sixteen global records; only the first field is read here.
struct Entry3e7220
{
    void*         value;     // 00
    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Entry3e7220) == 0x18, "Entry3e7220 size");

extern Entry3e7220 gEntry3e7220_0;
extern Entry3e7220 gEntry3e7220_1;
extern Entry3e7220 gEntry3e7220_2;
extern Entry3e7220 gEntry3e7220_3;
extern Entry3e7220 gEntry3e7220_4;
extern Entry3e7220 gEntry3e7220_5;
extern Entry3e7220 gEntry3e7220_6;
extern Entry3e7220 gEntry3e7220_7;
extern Entry3e7220 gEntry3e7220_8;
extern Entry3e7220 gEntry3e7220_9;
extern Entry3e7220 gEntry3e7220_10;
extern Entry3e7220 gEntry3e7220_11;
extern Entry3e7220 gEntry3e7220_12;
extern Entry3e7220 gEntry3e7220_13;
extern Entry3e7220 gEntry3e7220_14;
extern Entry3e7220 gEntry3e7220_15;

void* Function3e7220(std::int8_t a_kind);  // compared: 0x3e7220
