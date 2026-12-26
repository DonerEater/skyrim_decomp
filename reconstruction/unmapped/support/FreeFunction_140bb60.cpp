// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x140bb60 Function140bb60
// Adapted bodies: none
#include "FreeFunction_140bb60.h"

// Initializes a scope timer and records the current steady-clock timestamp in the selected start slot.
ScopeTimer140bb60* Function140bb60(ScopeTimer140bb60* timer, TransferTimes140bb60* times, std::uint32_t kind)
{
    timer->times = times;
    timer->kind = kind;
    timer->bytes = 0;

    switch (kind) {
    case 0:
        times->firstStart = SteadyNanoseconds_140bb60();
        break;
    case 1:
        times->secondStart = SteadyNanoseconds_140bb60();
        break;
    case 2:
        times->thirdStart = SteadyNanoseconds_140bb60();
        break;
    default:
        break;
    }

    return timer;
}
