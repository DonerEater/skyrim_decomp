// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12582f0, LogEntry_12582f0, level, sublevel, text, g_levelFormat_12582f0, g_plainFormat_12582f0, LogInfo_12b1cf0, LogWarn_12b1d10, LogError_12b1d30, a_entry, a_format: GUESS(low) STANDIN; original owner is unknown
// Function128d700: declared and labelled in FreeFunction_128d700.h
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "FreeFunction_128d700.h"

extern const char g_levelFormat_12582f0[];
extern const char g_plainFormat_12582f0[];

void LogInfo_12b1cf0(const char* a_format, ...);   // callee at 0x12b1cf0, declared only
void LogWarn_12b1d10(const char* a_format, ...);   // callee at 0x12b1d10, declared only
void LogError_12b1d30(const char* a_format, ...);  // callee at 0x12b1d30, declared only

// Incoming log message record forwarded to the logging sinks.
struct LogEntry_12582f0
{
    std::int32_t level;     // 00
    std::int32_t sublevel;  // 04
    const char*  text;      // 08
};

// Strips a trailing newline from a_entry->text and routes the message by severity level.
void Function12582f0(const LogEntry_12582f0* a_entry);  // compared: 0x12582f0
