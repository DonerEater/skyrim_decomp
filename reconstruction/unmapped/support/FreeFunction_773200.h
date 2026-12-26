// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x7731c0 (reconstruction/unmapped/support/FreeFunction_7731c0.cpp), the same set-up with single numbers as start and end values
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function773200, from the matched 0x7731c0 (reconstruction/unmapped/support/FreeFunction_7731c0.cpp, CC0-1.0)
// Function773200, PairInterval773200, ValuePair773200, first, second, start, end, duration, origin, finished, unk00, a_interval, a_start, a_end, a_duration, a_progress: GUESS(low) STANDIN
// g_ticks7731c0: from unmapped/support/FreeFunction_7731c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_7731c0.h"

// Two numbers that travel together.
struct ValuePair773200
{
    float first;   // 00
    float second;  // 04
};

// A timed change from one pair of numbers to another.
struct PairInterval773200
{
    std::uint32_t   unk00;     // 00
    ValuePair773200 start;     // 04
    ValuePair773200 end;       // 0C
    float           duration;  // 14
    float           origin;    // 18
    bool            finished;  // 1C
};
static_assert(offsetof(PairInterval773200, start) == 0x04, "start offset");
static_assert(offsetof(PairInterval773200, end) == 0x0C, "end offset");
static_assert(offsetof(PairInterval773200, duration) == 0x14, "duration offset");
static_assert(offsetof(PairInterval773200, origin) == 0x18, "origin offset");
static_assert(offsetof(PairInterval773200, finished) == 0x1C, "finished offset");

void Function773200(PairInterval773200* a_interval, ValuePair773200 a_start, ValuePair773200 a_end, float a_duration, float a_progress);  // compared: 0x773200
