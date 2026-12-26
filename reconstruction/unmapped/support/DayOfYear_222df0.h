// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DayOfYear, GetDate, FindMonth, MonthAndDay, CalendarDate, a_day, a_monthAndDay, a_year, day, month, result, year, g_daysInYear2079e98, g_firstDays2079e08, kMonths: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint16_t kMonths = 12;

extern std::uint16_t g_daysInYear2079e98;   // data at 0x2079e98
extern std::uint16_t g_firstDays2079e08[];  // data at 0x2079e08, the days before each month

struct MonthAndDay
{
    std::uint32_t month;  // 00
    std::uint16_t day;    // 04
};

struct CalendarDate
{
    // Puts a year to a month and a day.
    CalendarDate(MonthAndDay a_monthAndDay, std::uint16_t a_year) :
        month(a_monthAndDay.month), day(a_monthAndDay.day), year(a_year)
    {}

    std::uint32_t month;  // 00
    std::uint16_t day;    // 04
    std::uint16_t year;   // 06
};

// A day counted from the start of its year.
class DayOfYear
{
public:
    // Gives the month and the day in the month.
    CalendarDate GetDate() const;  // compared: 0x222df0

    std::uint16_t day;   // 00
    std::uint16_t year;  // 02
};
