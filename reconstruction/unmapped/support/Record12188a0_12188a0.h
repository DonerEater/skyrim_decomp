// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x1218990 (reconstruction/unmapped/support/FreeFunction_1218990.cpp).
// Triple12188a0, x, y, z, Record12188a0, tag, triples, first, second, third, a_other: GUESS(low)
// Adapted bodies: the copy of the tag, the three words and the payload, from reconstruction/unmapped/support/FreeFunction_1218990.cpp.
#pragma once

#include <string.h>

// Three numbers that start out as zero.
struct Triple12188a0 {
    // Starts all three numbers at zero.
    Triple12188a0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A record of a tag, ten triples of numbers and three words.
struct Record12188a0 {
    // Copies the tag and the three words, then copies the triples over the zeroed ones.
    Record12188a0(const Record12188a0& a_other);  // compared: 0x12188a0

    unsigned tag;              // 00
    Triple12188a0 triples[10];  // 04
    unsigned first;            // 7C
    unsigned second;           // 80
    unsigned third;            // 84
};
static_assert(sizeof(Record12188a0) == 0x88, "Record12188a0 size");
