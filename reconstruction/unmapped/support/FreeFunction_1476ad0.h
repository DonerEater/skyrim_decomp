// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing; the warning macro follows WarningLog12586a0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function1476ad0, DateParts_1476ad0, ConvertDate_1488170, ScanDate_2d6b20, LogConsole_12d7c70, LogSink_12d7cb0, gLogChannel_20d5040, g_dateFormat_1476ad0, g_invalidDateFormat_1476ad0, g_parseErrorFormat_1476ad0, year, month, day, hour, minute, second, a_text, a_out, a_parts, a_format, a_level: GUESS(low) STANDIN; original owner is unknown
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: declared and labelled in NullCheckedLogForwarders.h
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"

extern "C" unsigned int gLogChannel_20d5040;
extern "C" void         LogConsole_12d7c70(int a_level, const char* a_format, ...);  // callee at 0x12d7c70, declared only
extern "C" void         LogSink_12d7cb0(int a_level, const char* a_format, ...);     // callee at 0x12d7cb0, declared only

extern const char g_dateFormat_1476ad0[];
extern const char g_invalidDateFormat_1476ad0[];
extern const char g_parseErrorFormat_1476ad0[];

// Six calendar components parsed from a timestamp string.
struct DateParts_1476ad0
{
    std::uint16_t year;    // 00
    std::uint16_t month;   // 02
    std::uint16_t day;     // 04
    std::uint16_t hour;    // 06
    std::uint16_t minute;  // 08
    std::uint16_t second;  // 0A
};
static_assert(sizeof(DateParts_1476ad0) == 0x0C, "DateParts_1476ad0 size");

int          ScanDate_2d6b20(const char* a_text, const char* a_format, ...);  // callee at 0x2d6b20, declared only
std::int64_t ConvertDate_1488170(const DateParts_1476ad0* a_parts);           // callee at 0x1488170, declared only

// Parses a formatted timestamp string into a 64-bit time value; logs a warning and returns false on failure.
bool Function1476ad0(const char* a_text, std::int64_t* a_out);  // compared: 0x1476ad0
