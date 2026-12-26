// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function140bb60, ScopeTimer140bb60, TransferTimes140bb60, SteadyNanoseconds_140bb60, timer, times, kind, bytes, unk00, firstStart, secondStart, thirdStart: GUESS(low)
// _Query_perf_counter, _Query_perf_frequency: OBSERVED; imported from the C++ runtime under these names
#pragma once

#include <cstdint>

extern "C" std::int64_t _Query_perf_counter();
extern "C" std::int64_t _Query_perf_frequency();

struct TransferTimes140bb60
{
    std::uint64_t unk00;        // 00
    std::int64_t  firstStart;   // 08
    std::int64_t  secondStart;  // 10
    std::int64_t  thirdStart;   // 18
};

struct ScopeTimer140bb60
{
    TransferTimes140bb60* times;  // 00
    std::uint32_t         kind;   // 08
    std::uint64_t         bytes;  // 10
};

inline std::int64_t SteadyNanoseconds_140bb60()
{
    const std::int64_t frequency = _Query_perf_frequency();
    const std::int64_t ticks = _Query_perf_counter();
    const std::int64_t whole = (ticks / frequency) * 1000000000;
    const std::int64_t part = ((ticks % frequency) * 1000000000) / frequency;
    return whole + part;
}

ScopeTimer140bb60* Function140bb60(ScopeTimer140bb60* timer, TransferTimes140bb60* times, std::uint32_t kind);  // compared: 0x140bb60
