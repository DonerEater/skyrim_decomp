// Source exposure: mixed (the pinned image listing; the included headers use function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Function133f2a0, Function13407b0, Function1341ed0, kLogFmt_1af0b70, kLogFmt_1af0ba0, kSentinelError133f2a0, kUnmapped203Error133f2a0, kLogLevel133f2a0, gLogChannel_20d5040, LogConsole_12d7c70, LogSink_12d7cb0: GUESS(low) STANDIN
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: CRASHLOGGER_PDB(59818@2026.10.24); boundary source via NullCheckedLogForwarders.h
#pragma once

#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"

extern "C" unsigned int gLogChannel_20d5040;  // data at 0x20d5040
extern "C" void         LogConsole_12d7c70(int a_level, const char* a_format, ...);  // callee at 0x12d7c70
extern "C" void         LogSink_12d7cb0(int a_level, const char* a_format, ...);     // callee at 0x12d7cb0

extern const char kLogFmt_1af0b70[];  // data at 0x1af0b70
extern const char kLogFmt_1af0ba0[];  // data at 0x1af0ba0

constexpr std::uint64_t kSentinelError133f2a0 = 0xBADF00D0BADF00D0ULL;
constexpr std::uint64_t kUnmapped203Error133f2a0 = 0x1000000000000ULL;
constexpr int           kLogLevel133f2a0 = 1;

// Primary lookup mapping an HTTP status and platform error code to a service error code.
std::uint64_t Function13407b0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const char* a_text);  // callee at 0x13407b0

// Fallback lookup mapping an HTTP status and platform error code to a service error code.
std::uint64_t Function1341ed0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const char* a_text);  // callee at 0x1341ed0

// Maps an HTTP status and platform error code to a service error, logging unexpected codes before falling back.
std::uint64_t Function133f2a0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const char* a_text);  // compared: 0x133f2a0
