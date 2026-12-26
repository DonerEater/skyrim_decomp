// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and layout from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// passedHours, Calendar645c80, Calendar645c80::Calendar645c80, Singleton645c80, Singleton645c80::Singleton645c80, Singleton645c80::~Singleton645c80, g_calendar21a05d0, Global645c80, LookupFormById1e5860, unk00, a_formID, kYearForm, kMonthForm, kDayForm, kHourForm, kDaysPassedForm, kTimeScaleForm: GUESS(low) STANDIN; the merged Calendar.h has the same object without its base class
// Calendar::gameYear, Calendar::gameMonth, Calendar::gameDay, Calendar::gameHour, Calendar::gameDaysPassed, Calendar::timeScale, Calendar::midnightsPassed, Calendar::rawDaysPassed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of Calendar645c80 here
// TESGlobal::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of Global645c80 here
#pragma once
#include <cstddef>
#include <cstdint>

class Calendar645c80;

extern Calendar645c80* g_calendar21a05d0;  // data at 0x21a05d0

// A global variable of the game data.
struct Global645c80
{
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};
static_assert(offsetof(Global645c80, value) == 0x34, "Global645c80::value offset");

Global645c80* LookupFormById1e5860(std::uint32_t a_formID);  // callee at 0x1e5860

// Makes the one calendar reachable while it exists.
struct Singleton645c80
{
    Singleton645c80();
    ~Singleton645c80() { g_calendar21a05d0 = nullptr; }

    std::uint64_t unk00;  // 00
};

// The date and the time of the game.
class Calendar645c80 : public Singleton645c80
{
public:
    Calendar645c80();  // compared: 0x645c80

    Global645c80* gameYear;         // 08
    Global645c80* gameMonth;        // 10
    Global645c80* gameDay;          // 18
    Global645c80* gameHour;         // 20
    Global645c80* gameDaysPassed;   // 28
    Global645c80* timeScale;        // 30
    std::uint32_t midnightsPassed;  // 38
    float         rawDaysPassed;    // 3C
};
static_assert(offsetof(Calendar645c80, gameYear) == 0x08, "Calendar645c80::gameYear offset");
static_assert(offsetof(Calendar645c80, gameMonth) == 0x10, "Calendar645c80::gameMonth offset");
static_assert(offsetof(Calendar645c80, gameDay) == 0x18, "Calendar645c80::gameDay offset");
static_assert(offsetof(Calendar645c80, gameHour) == 0x20, "Calendar645c80::gameHour offset");
static_assert(offsetof(Calendar645c80, gameDaysPassed) == 0x28, "Calendar645c80::gameDaysPassed offset");
static_assert(offsetof(Calendar645c80, timeScale) == 0x30, "Calendar645c80::timeScale offset");
static_assert(offsetof(Calendar645c80, midnightsPassed) == 0x38, "Calendar645c80::midnightsPassed offset");
static_assert(offsetof(Calendar645c80, rawDaysPassed) == 0x3C, "Calendar645c80::rawDaysPassed offset");

inline Singleton645c80::Singleton645c80()
{
    g_calendar21a05d0 = static_cast<Calendar645c80*>(this);
}
