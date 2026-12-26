// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x222df0 DayOfYear::GetDate
// CI hash: 0x222df0 ?GetDate@DayOfYear@@QEBA?AUCalendarDate@@XZ
// Adapted bodies: none
#include "DayOfYear_222df0.h"

// Finds the month of a day. A number above the days of the year becomes that of the last day.
// BUG: original: the number that equals the days of the year is one too high as well, but it stays as it is.
inline MonthAndDay FindMonth(std::uint16_t a_day)
{
    std::uint16_t month = 1;
    if (a_day > g_daysInYear2079e98) {
        a_day = g_daysInYear2079e98 - 1;
    }
    for (; month < kMonths; ++month) {
        if (a_day < g_firstDays2079e08[month]) {
            break;
        }
    }
    --month;
    MonthAndDay result;
    result.month = month;
    result.day = a_day - g_firstDays2079e08[month];
    return result;
}

// Months and days count from zero.
CalendarDate DayOfYear::GetDate() const
{
    return CalendarDate(FindMonth(day), year);
}
