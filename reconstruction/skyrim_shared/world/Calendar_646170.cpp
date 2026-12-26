// Source exposure: mixed (community declarations; CrashLogger PDB names, through Calendar.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from Calendar.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe calls the floor routine instead of expanding it in place.
// 0x646170 Calendar::GetTimeDateString
// CI hash: 0x646170 ?GetTimeDateString@Calendar@@QEBAXPEADI_N@Z
// Adapted bodies: none
// time, hour, minute, day, clockHour, halfOfDay, month, monthName, suffix, weekday, dayName, yearText, year, GetOrdinalSuffix646170, a_day (local names): GUESS(low)
#include "Calendar_646170.h"

#include <cmath>
#include <cstring>

// Returns the ordinal suffix text for a day of the month.
inline const char* GetOrdinalSuffix646170(std::int32_t a_day)
{
    switch (a_day % 10) {
    case 1:
        return a_day % 100 == 11 ? gOtherSuffix : gFirstSuffix;
    case 2:
        return a_day % 100 == 12 ? gOtherSuffix : gSecondSuffix;
    case 3:
        return a_day % 100 == 13 ? gOtherSuffix : gThirdSuffix;
    default:
        return gOtherSuffix;
    }
}

// Writes the weekday, time and date as text, and appends the year when asked.
void Calendar::GetTimeDateString(char* a_dest, std::uint32_t a_max, bool a_showYear) const
{
    const float time = gameHour ? gameHour->value : 12.0f;
    const std::uint8_t hour = static_cast<std::uint8_t>(std::floorf(time));
    const std::uint8_t minute = static_cast<std::uint8_t>(std::floorf((time - hour) * 60.0f));
    const std::int8_t day = static_cast<std::int8_t>(gameDay ? gameDay->value : 17.0f);
    std::uint8_t clockHour = hour % 12;
    if (clockHour == 0) {
        clockHour = 12;
    }
    const char* halfOfDay = time < 12.0f ? gAmText : gPmText;
    const std::int32_t month = gameMonth ? static_cast<std::int8_t>(gameMonth->value) : 7;
    const char* monthName = gMonthNames[month]->text;
    const char* suffix = GetOrdinalSuffix646170(day);

    const std::int32_t weekday = static_cast<std::uint32_t>(gameDaysPassed ? gameDaysPassed->value : 1.0f) % 7;
    const char* dayName = weekday != -1 && weekday < 7 ? gDayNames[weekday]->text : gUnknownDayName;

    sprintf_s(a_dest, a_max, gDateTimeFormat, dayName, clockHour, minute, halfOfDay, day, suffix, gDateSeparator, monthName);

    if (a_showYear) {
        char yearText[260];
        const std::uint32_t year = gameYear ? static_cast<std::uint32_t>(gameYear->value) : 77;
        sprintf_s(yearText, sizeof(yearText), gYearFormat, year);
        strcat_s(a_dest, a_max, yearText);
    }
}
