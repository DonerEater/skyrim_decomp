// Source exposure: mixed (the pinned image listing; its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1226780 Function1226780
// CI hash: 0x1226780 ?Function1226780@@YAIAEAVIntervalArray1226780@@MM_N@Z
// Adapted bodies: none.
#include "FreeFunction_1226780.h"

// Adds an interval and returns its index, or kNoIndex when there is no memory for it.
std::uint32_t Function1226780(IntervalArray1226780& a_intervals, float a_first, float a_last, bool a_usable)
{
    const std::uint32_t index = a_intervals.AddIndex();
    if (index != ArraySize1226780::kNoIndex) {
        Interval1226780& interval = a_intervals.At(index);
        interval.first = a_first;
        interval.last = a_last;
        interval.usable = a_usable;
    }
    return index;
}
