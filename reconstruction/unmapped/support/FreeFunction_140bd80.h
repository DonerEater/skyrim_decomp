// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function140bd80, TimerScope140bd80, TimerStats140bd80, FinishFirst, FinishSecond, FinishThird, unk00, firstStart, secondStart, thirdStart, firstTime, secondTime, thirdTime, firstCount, secondCount, thirdCount, firstBytes, secondBytes, stats, kind, bytes, scope, end, a_bytes: GUESS(low) STANDIN
// Microseconds, SteadyNanoseconds: from TransferTimes_140bef0.h, labelled there
#pragma once

#include <cstdint>

#include "TransferTimes_140bef0.h"

struct TimerStats140bd80
{
    void FinishFirst(std::uint64_t a_bytes)
    {
        const std::int64_t end = SteadyNanoseconds();
        firstTime += Microseconds{ (end - firstStart) / 1000 };
        ++firstCount;
        firstBytes += a_bytes;
    }

    void FinishSecond(std::uint64_t a_bytes)
    {
        const std::int64_t end = SteadyNanoseconds();
        secondTime += Microseconds{ (end - secondStart) / 1000 };
        ++secondCount;
        secondBytes += a_bytes;
    }

    void FinishThird()
    {
        const std::int64_t end = SteadyNanoseconds();
        thirdTime += Microseconds{ (end - thirdStart) / 1000 };
        ++thirdCount;
    }

    std::uint64_t unk00;        // 00
    std::int64_t  firstStart;   // 08
    std::int64_t  secondStart;  // 10
    std::int64_t  thirdStart;   // 18
    Microseconds  firstTime;    // 20
    Microseconds  secondTime;   // 28
    Microseconds  thirdTime;    // 30
    std::uint64_t firstCount;   // 38
    std::uint64_t secondCount;  // 40
    std::uint64_t thirdCount;   // 48
    std::uint64_t firstBytes;   // 50
    std::uint64_t secondBytes;  // 58
};

struct TimerScope140bd80
{
    // 00
    TimerStats140bd80* stats;
    // 08
    std::int32_t kind;
    // 10
    std::uint64_t bytes;
};

void Function140bd80(TimerScope140bd80* scope);  // compared: 0x140bd80
