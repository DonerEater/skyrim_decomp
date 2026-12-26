// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function140bc70, TimerTarget140bc70, TimerScope140bc70, Callee15a6ee4, Callee15a6eea: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TimerTarget140bc70
{
    std::uint64_t unk00;  // 00
    std::int64_t  time08; // 08
    std::int64_t  time10; // 10
    std::int64_t  time18; // 18
};
static_assert(offsetof(TimerTarget140bc70, time08) == 0x08, "TimerTarget140bc70::time08 offset");
static_assert(offsetof(TimerTarget140bc70, time10) == 0x10, "TimerTarget140bc70::time10 offset");
static_assert(offsetof(TimerTarget140bc70, time18) == 0x18, "TimerTarget140bc70::time18 offset");

struct TimerScope140bc70
{
    TimerTarget140bc70* target;  // 00
    std::int32_t        mode;    // 08
    std::uint32_t       unk0C;   // 0C
    std::uint64_t       unk10;   // 10
};
static_assert(offsetof(TimerScope140bc70, mode) == 0x08, "TimerScope140bc70::mode offset");
static_assert(offsetof(TimerScope140bc70, unk10) == 0x10, "TimerScope140bc70::unk10 offset");

std::int64_t Callee15a6ee4();  // external: 0x15a6ee4
std::int64_t Callee15a6eea();  // external: 0x15a6eea

TimerScope140bc70* Function140bc70(TimerScope140bc70* a_scope, TimerTarget140bc70* a_target, std::int32_t a_mode, std::uint64_t a_arg4);  // compared: 0x140bc70
