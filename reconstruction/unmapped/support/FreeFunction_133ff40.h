// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function133ff40, Callee1341550, Callee1341ed0, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12d7c70, LogSinkEn_128c1a0, LogSink_12d7cb0: GUESS(low)
// g_logChannel20d5040, kStrLogFmt1af0d20, a_param1, a_param2, a_param3, a_channel, a_level, a_format: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_logChannel20d5040;  // data at 0x20d5040
extern const char    kStrLogFmt1af0d20[];  // data at 0x1af0d20

std::uint64_t Callee1341550();                                                              // callee at 0x1341550
std::uint64_t Callee1341ed0(std::int32_t a_param1, std::int32_t a_param2, void* a_param3);  // callee at 0x1341ed0
bool          LogFilter_128c360(std::uint32_t a_channel, std::int32_t a_level);             // callee at 0x128c360
bool          LogConsoleEn_128c380();                                                       // callee at 0x128c380
std::int32_t  LogVerbosity_128c340(std::uint32_t a_channel);                                // callee at 0x128c340
void          LogConsole_12d7c70(std::uint32_t a_channel, const char* a_format, ...);       // callee at 0x12d7c70
bool          LogSinkEn_128c1a0(std::int32_t a_level, std::uint32_t a_channel);             // callee at 0x128c1a0
void          LogSink_12d7cb0(std::uint32_t a_channel, const char* a_format, ...);          // callee at 0x12d7cb0

// Handles special operation codes when the sentinel check triggers, otherwise logs low-id calls and delegates.
std::uint64_t Function133ff40(std::int32_t a_param1, std::int32_t a_param2, void* a_param3);  // compared: 0x133ff40
