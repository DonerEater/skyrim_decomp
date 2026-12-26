// Source exposure: mixed (this project's unit for 0x1448790; the pinned image listing).
// Code origin: original, from the pinned image listing; the time types are those of that unit.
// SPDX-License-Identifier: CC0-1.0
// Deadline_1306c10, Milliseconds1306c10: GUESS(low) STANDIN
// g_timeout20d5e40, Start, unk00, expired, deadline, a_left, a_right, delay, timeout: GUESS(low)
// Duration1448790, Nanoseconds1448790, TimePoint1448790, SteadyNow, Count, SinceEpoch: from the included headers, labelled there
#pragma once

#include "FreeFunction_1448790.h"

#include <cstdint>

using Milliseconds1306c10 = Duration1448790<1000>;

extern Milliseconds1306c10 g_timeout20d5e40;  // data at 0x20d5e40

// Returns the point that lies a_right after a_left.
inline TimePoint1448790 operator+(const TimePoint1448790& a_left, const Milliseconds1306c10& a_right)
{
    const Nanoseconds1448790 delay = a_right;
    return TimePoint1448790(Nanoseconds1448790(a_left.SinceEpoch().Count() + delay.Count()));
}

class Deadline_1306c10
{
public:
    void Start();  // compared: 0x1306c10

    std::uint64_t    unk00[5];  // 00
    bool             expired;   // 28
    TimePoint1448790 deadline;  // 30
};
