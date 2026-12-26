// Source exposure: mixed (this project's unit for 0x1347af0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Job12fd520, Owner12fd520: GUESS(low) STANDIN
// unk08, isStarted, unk0000, waitTime, unkB7BC, firstJob, unkB7D8, secondJob, static_assert, offsetof, WaitForJob12fd520, a_owner, WaitForJob12fd640, job, load, store: GUESS(low)
// Sub_1347af0, IsReady, VFunc10, VFunc18, SleepFor_1347af0, Duration_1347af0: from the included headers, labelled there
#pragma once

#include "FreeFunction_1347af0.h"

#include <atomic>
#include <cstddef>
#include <cstdint>

// The part that does the work, with a flag that says whether it was started.
struct Job12fd520 : Sub_1347af0
{
    std::uint64_t     unk08;      // 08
    std::atomic<bool> isStarted;  // 10
};

// A large object with two such parts. A partial view.
struct Owner12fd520
{
    std::uint64_t unk0000[0x16F7];  // 0000
    std::int32_t  waitTime;         // B7B8, in milliseconds
    std::uint32_t unkB7BC;         // B7BC
    Job12fd520    firstJob;        // B7C0
    std::uint64_t unkB7D8[0x40A];  // B7D8
    Job12fd520    secondJob;       // D828
};
static_assert(offsetof(Owner12fd520, secondJob) == 0xD828, "Owner12fd520::secondJob offset");

void WaitForJob12fd520(Owner12fd520* a_owner);  // compared: 0x12fd520
void WaitForJob12fd640(Owner12fd520* a_owner);  // compared: 0x12fd640
