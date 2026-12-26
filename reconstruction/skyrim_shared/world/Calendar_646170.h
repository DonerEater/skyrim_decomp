// Source exposure: mixed (community declarations; CrashLogger PDB names, through Calendar.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from Calendar.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextSetting646170, unk00, text: STANDIN GUESS(low)
// gDateTimeFormat, gYearFormat, gUnknownDayName, gAmText, gPmText, gFirstSuffix, gSecondSuffix, gThirdSuffix, gOtherSuffix, gDateSeparator, gMonthNames, gDayNames: GUESS(low)
// sprintf_s: STANDIN GUESS(low); named after the standard function that takes the same arguments
#pragma once

#include <cstddef>
#include <cstdint>

#include "Calendar.h"

// A game setting that holds a piece of text.
struct TextSetting646170
{
    void*       unk00;  // 00
    const char* text;   // 08
};

extern const char gDateTimeFormat[];  // layout of weekday, time, day and month
extern const char gYearFormat[];      // layout of the appended year
extern const char gUnknownDayName[];  // the fallback for a weekday number that has no name

extern const char* gAmText;        // shown before noon
extern const char* gPmText;        // shown from noon on
extern const char* gFirstSuffix;   // day numbers ending in one, except 11
extern const char* gSecondSuffix;  // day numbers ending in two, except 12
extern const char* gThirdSuffix;   // day numbers ending in three, except 13
extern const char* gOtherSuffix;   // every other day number, 11, 12 and 13 among them
extern const char* gDateSeparator;  // printed between the day and the month

extern TextSetting646170* gMonthNames[];
extern TextSetting646170* gDayNames[];

extern "C" int sprintf_s(char*, std::size_t, const char*, ...);
