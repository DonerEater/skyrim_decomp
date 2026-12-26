// Source exposure: mixed (partial views of or names from bssystem/FreeFunction_285e20.h, labelled there; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations through CommonLibSSE-NG names; declarations from reconstruction/leaves/EventSourceSend_01.h, labelled there; the pinned image listing; the included headers EventSourceSend_01.h and FreeFunction_223420.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Calendar::Update.
// Calendar, TESGlobal, value, gameYear, gameMonth, gameDay, gameHour, gameDaysPassed, timeScale, midnightsPassed, rawDaysPassed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::Update, afSeconds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// GetEventSource: GUESS(low); as in bssystem/FreeFunction_285e20.h
// days, midnight, DaysInMonth: GUESS(low)
// unknown00: GUESS(low)
// Event_646e80: GUESS(low) STANDIN; leaves/EventSourceSend_01.h has the name without a body, the body is declared here
// Function223420: from unmapped/support/FreeFunction_223420.h, labelled there
// hour, day, month, year, daysInMonth: GUESS(low); names chosen here
// BSTEventSource, SendEvent: from leaves/BSTEventSource.h, labelled there
#pragma once

#include <cstdint>

#include "../../leaves/EventSourceSend_01.h"
#include "FreeFunction_223420.h"

// What the midnight event carries.
struct Event_646e80
{
    std::int32_t days;  // 00; how many days have begun
};

// Gives the source of the given kind of event; not defined here.
template <class Event>
BSTEventSource<Event>* GetEventSource();

// guess: the number of days of a month; the month number is passed on as a signed byte.
inline std::uint16_t DaysInMonth(std::int8_t month)
{
    return static_cast<std::uint16_t>(Function223420(month));
}

// What this unit uses of TESGlobal: its number.
struct TESGlobal
{
    std::uint8_t unknown00[0x34];  // 00
    float        value;            // 34
};

// The game's clock and date.
struct Calendar
{
    // Moves the clock forward and rolls day, month and year over at midnight, announcing the new day.
    void Update(float afSeconds);

    std::uint8_t  unknown00[0x08];  // 00
    TESGlobal*    gameYear;         // 08
    TESGlobal*    gameMonth;        // 10
    TESGlobal*    gameDay;          // 18
    TESGlobal*    gameHour;         // 20
    TESGlobal*    gameDaysPassed;   // 28
    TESGlobal*    timeScale;        // 30
    std::uint32_t midnightsPassed;  // 38
    float         rawDaysPassed;    // 3C
};
