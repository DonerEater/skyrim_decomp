// Source exposure: mixed (partial views of or names from bssystem/FreeFunction_285e20.h, labelled there; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations through CommonLibSSE-NG names; declarations from reconstruction/leaves/EventSourceSend_01.h, labelled there; the pinned image listing; the included headers EventSourceSend_01.h and FreeFunction_223420.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Calendar::Update.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x645d60 Calendar::Update
// CI hash: 0x645d60 ?Update@Calendar@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_d_f2.cpp:10
// Adapted bodies: Calendar::Update, from src/f4staging/f4blk_140d10000_d_f2.cpp (0x140d1d850) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Calendar_645d60.h"

// kHoursPerDay, kMonthsPerYear, kHoursPerSecond: GUESS(low)
constexpr float kHoursPerDay = 24.0f;
constexpr float kMonthsPerYear = 12.0f;
constexpr float kHoursPerSecond = 1.0f / 3600.0f;

// Moves the clock forward and rolls day, month and year over at midnight, announcing the new day.
void Calendar::Update(float afSeconds)
{
    float hour = afSeconds * timeScale->value * kHoursPerSecond + gameHour->value;
    if (hour > kHoursPerDay) {
        float day = gameDay->value;
        float month = gameMonth->value;
        const float year = gameYear->value;
        const std::uint16_t daysInMonth = DaysInMonth(static_cast<std::int8_t>(month));
        do {
            hour -= kHoursPerDay;
            day += 1.0f;
        } while (hour > kHoursPerDay);
        if (day > daysInMonth) {
            month += 1.0f;
            day -= daysInMonth;
            if (month >= kMonthsPerYear) {
                month -= kMonthsPerYear;
                gameYear->value = year + 1.0f;
            }
            gameMonth->value = month;
        }
        const Event_646e80 midnight{1};
        gameDay->value = day;
        ++midnightsPassed;
        GetEventSource<Event_646e80>()->SendEvent(&midnight);
        rawDaysPassed += 1.0f;
    }
    gameDaysPassed->value = hour * (1.0f / kHoursPerDay) + rawDaysPassed;
    gameHour->value = hour;
}
