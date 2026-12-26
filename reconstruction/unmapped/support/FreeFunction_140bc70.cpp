// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140bc70 Function140bc70
// Adapted bodies: none.
#include "FreeFunction_140bc70.h"

// Return current monotonic timestamp in nanoseconds from performance counter and frequency.
static inline std::int64_t GetNanoseconds140bc70()
{
    const std::int64_t freq = Callee15a6eea();
    const std::int64_t count = Callee15a6ee4();
    return (count / freq) * 1000000000LL + ((count % freq) * 1000000000LL) / freq;
}

// Initialize a timer scope and record the start timestamp into the selected target slot.
TimerScope140bc70* Function140bc70(TimerScope140bc70* a_scope, TimerTarget140bc70* a_target, std::int32_t a_mode, std::uint64_t a_arg4)
{
    a_scope->target = a_target;
    a_scope->mode = a_mode;
    a_scope->unk10 = a_arg4;

    switch (a_mode)
    {
    case 0:
        a_target->time08 = GetNanoseconds140bc70();
        break;
    case 1:
        a_target->time10 = GetNanoseconds140bc70();
        break;
    case 2:
        a_target->time18 = GetNanoseconds140bc70();
        break;
    default:
        break;
    }

    return a_scope;
}
