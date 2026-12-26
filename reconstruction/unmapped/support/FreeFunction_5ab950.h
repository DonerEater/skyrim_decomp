// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ab950, GetDiskFreeSpaceExW, ReportMetrics5ab950, ReportPair5ab950, a_dir, a_freeAvail, a_totalBytes, a_totalFree, a_eventId, a_values, a_arg3, a_first, a_second: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceExW(
    const void* a_dir,
    std::uint64_t* a_freeAvail,
    std::uint64_t* a_totalBytes,
    std::uint64_t* a_totalFree);

void ReportMetrics5ab950(std::uint32_t a_eventId, const std::vector<std::int64_t>& a_values, std::uint64_t a_arg3);

inline void ReportPair5ab950(std::uint32_t a_eventId, std::int64_t a_first, std::int64_t a_second)
{
    std::vector<std::int64_t> values;
    values.push_back(a_first);
    values.push_back(a_second);
    ReportMetrics5ab950(a_eventId, values, 0);
}

void Function5ab950();  // compared: 0x5ab950
