// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; FO4 sibling bodies named below only by the similarity check, not opened; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDate, GASDate::UpdateGMT_dbdbe0, GASDate::UpdateLocal_dbdd00: SYMBOLS(tesv-2013-map)
// kMonthsPerYear, kDaysPerYear, kMsPerDay, kMonthEnds, IsLeapYear, GASDate::gmtTime, GASDate::gmtTimeOfDay, GASDate::gmtYear, GASDate::gmtDayOfYear, GASDate::localTime, GASDate::localTimeOfDay, GASDate::localYear, GASDate::localDayOfYear, GASDate::localOffset: GUESS(low)
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142190000_6_o2.cpp:215 resembles IsLeapYear (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "GASFnCall_d0c840.h"

#include <cstddef>
#include <cstdint>

constexpr std::int32_t kMonthsPerYear = 12;
constexpr std::int32_t kDaysPerYear = 365;  // without the day that a leap year adds
constexpr std::int64_t kMsPerDay = 24 * 60 * 60 * 1000;

// The day of the year on which each month ends, for a normal year and for a leap year.
const std::int32_t kMonthEnds[2][kMonthsPerYear] = {  // 0x1a34d80
    { 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334, 365 },
    { 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335, 366 },
};

// Tells whether a year of the Gregorian calendar has a leap day. The game holds this function once, at 0xdbd660; its unit is FreeFunction_dbd660.
// The units of the date class use this copy: some of their functions expand it in place, others call it. The copy itself is not compared.
static inline bool IsLeapYear(std::int32_t a_year)
{
    return a_year % 4 == 0 && (a_year % 100 != 0 || a_year % 400 == 0);
}

// The script Date object. It keeps the same moment in GMT and in local time.
class GASDate : public GASObject
{
public:
    void UpdateGMT_dbdbe0();    // recomputes the GMT fields from the local ones
    void UpdateLocal_dbdd00();  // recomputes the local fields from the GMT ones

    std::int64_t gmtTime;         // 68, in milliseconds
    std::int32_t gmtTimeOfDay;    // 70, in milliseconds
    std::int32_t gmtYear;         // 74
    std::int32_t gmtDayOfYear;    // 78, 0 is the first of January
    std::uint32_t unk7C;          // 7C
    std::int64_t localTime;       // 80, in milliseconds
    std::int32_t localTimeOfDay;  // 88, in milliseconds
    std::int32_t localYear;       // 8C
    std::int32_t localDayOfYear;  // 90, 0 is the first of January
    std::int32_t localOffset;     // 94, in milliseconds
};
static_assert(offsetof(GASDate, gmtTime) == 0x68, "GASDate::gmtTime offset");
static_assert(offsetof(GASDate, localTime) == 0x80, "GASDate::localTime offset");
static_assert(offsetof(GASDate, localOffset) == 0x94, "GASDate::localOffset offset");
