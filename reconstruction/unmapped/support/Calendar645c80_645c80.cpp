// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and layout from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x645c80 Calendar645c80::Calendar645c80
// CI hash: 0x645c80 ??0Calendar645c80@@QEAA@XZ
// Adapted bodies: none
#include "Calendar645c80_645c80.h"

namespace
{
    // The forms of the global variables that keep the time. guess: named after the members that they fill.
    constexpr std::uint32_t kYearForm = 0x35;
    constexpr std::uint32_t kMonthForm = 0x36;
    constexpr std::uint32_t kDayForm = 0x37;
    constexpr std::uint32_t kHourForm = 0x38;
    constexpr std::uint32_t kDaysPassedForm = 0x39;
    constexpr std::uint32_t kTimeScaleForm = 0x3A;
}

// Finds the global variables that hold the date and adds the time of the first day to the days that have passed.
Calendar645c80::Calendar645c80()
{
    gameYear = LookupFormById1e5860(kYearForm);
    gameMonth = LookupFormById1e5860(kMonthForm);
    gameDay = LookupFormById1e5860(kDayForm);
    gameHour = LookupFormById1e5860(kHourForm);
    gameDaysPassed = LookupFormById1e5860(kDaysPassedForm);
    timeScale = LookupFormById1e5860(kTimeScaleForm);
    float passedHours = gameHour->value;
    gameDaysPassed->value += passedHours * (1.0f / 24.0f);
    midnightsPassed = 0;
    rawDaysPassed = 0.0f;
}
