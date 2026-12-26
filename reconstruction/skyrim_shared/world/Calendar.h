// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional method names from CrashLogger PDB
// Adapted bodies: none
// Calendar, Calendar::GetYear, Calendar::GetMonth, Calendar::GetDay, Calendar::GetDaysPassed, Calendar::GetTimeDateString, a_dest, a_max, a_showYear, Calendar::gameYear, Calendar::gameMonth, Calendar::gameDay, Calendar::gameHour, Calendar::gameDaysPassed, Calendar::timeScale, Calendar::midnightsPassed, Calendar::rawDaysPassed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGlobal, TESGlobal::value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::~Calendar, Calendar::GetDayOfTheWeek, Calendar::GetHourFromDaysPassed, Calendar::SetRawDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// a_elapsedDays, TESGlobal::unk00, Calendar::unk00, g_calendar21a05d0: GUESS(low)
#pragma once

#include <cstdint>

class TESGlobal
{
public:
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");

class Calendar;

extern Calendar* g_calendar21a05d0;

class Calendar
{
public:
    ~Calendar();                                              // compared: 0x645d30

    std::uint32_t GetYear() const;                            // compared: 0x645ef0
    std::int32_t  GetMonth() const;                           // compared: 0x645fa0
    std::int32_t  GetDay() const;                             // compared: 0x645fc0
    std::uint32_t GetDaysPassed() const;                      // compared: 0x646000
    std::uint32_t GetDayOfTheWeek() const;                    // compared: 0x6460b0
    // Writes the weekday, time and date as text; compared in Calendar_646170.cpp.
    void          GetTimeDateString(char* a_dest, std::uint32_t a_max, bool a_showYear) const;
    static float  GetHourFromDaysPassed(float a_elapsedDays); // compared: 0x646550
    void          SetRawDaysPassed();                         // compared: 0x646bb0

    std::uint8_t  unk00[0x08];      // 00
    TESGlobal*    gameYear;         // 08
    TESGlobal*    gameMonth;        // 10
    TESGlobal*    gameDay;          // 18
    TESGlobal*    gameHour;         // 20
    TESGlobal*    gameDaysPassed;   // 28
    TESGlobal*    timeScale;        // 30
    std::uint32_t midnightsPassed;  // 38
    float         rawDaysPassed;    // 3C
};
static_assert(sizeof(Calendar) == 0x40, "Calendar size");
