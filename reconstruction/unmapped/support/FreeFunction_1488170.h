// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _mkgmtime64, tm, tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst: GUESS(high); the system or runtime names
// a_parts, DateTime1488170, year, month, day, hour, minute, second, Function1488170, a_time: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// The parts of a time as the C runtime keeps them; declared here because units may not include <ctime>.
struct tm
{
    std::int32_t tm_sec;    // 00
    std::int32_t tm_min;    // 04
    std::int32_t tm_hour;   // 08
    std::int32_t tm_mday;   // 0C
    std::int32_t tm_mon;    // 10
    std::int32_t tm_year;   // 14
    std::int32_t tm_wday;   // 18
    std::int32_t tm_yday;   // 1C
    std::int32_t tm_isdst;  // 20
};
static_assert(sizeof(tm) == 0x24, "tm size");

extern "C" __declspec(dllimport) std::int64_t __cdecl _mkgmtime64(tm* a_parts);

struct DateTime1488170
{
    std::uint16_t year;    // 00
    std::uint16_t month;   // 02
    std::uint16_t day;     // 04
    std::uint16_t hour;    // 06
    std::uint16_t minute;  // 08
    std::uint16_t second;  // 0A
};
static_assert(sizeof(DateTime1488170) == 0xC, "DateTime1488170 size");

std::int64_t Function1488170(const DateTime1488170& a_time);  // compared: 0x1488170
