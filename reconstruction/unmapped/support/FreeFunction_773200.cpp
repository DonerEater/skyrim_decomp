// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x7731c0 (reconstruction/unmapped/support/FreeFunction_7731c0.cpp), the same set-up with single numbers as start and end values
// SPDX-License-Identifier: CC0-1.0
// 0x773200 Function773200
// Adapted bodies: Function773200, from the matched 0x7731c0 (reconstruction/unmapped/support/FreeFunction_7731c0.cpp, CC0-1.0)
#include "FreeFunction_773200.h"

// Sets up the interval and moves its origin back by the part of the duration that has already passed.
void Function773200(PairInterval773200* a_interval, ValuePair773200 a_start, ValuePair773200 a_end, float a_duration, float a_progress)
{
    a_interval->start = a_start;
    a_interval->end = a_end;
    a_interval->origin = static_cast<float>(g_ticks7731c0) - a_duration * a_progress;
    a_interval->duration = a_duration;
    a_interval->finished = false;
}
