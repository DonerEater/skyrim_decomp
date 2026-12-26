// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_logChannel_20d5040, g_fmt_1af0d60, LookupStatus_1341550, LogDisabled_128c360, LogEnabledA_128c380, GetLogLevel_128c340, LogA_12d7c70, LogEnabledB_128c1a0, LogB_12d7cb0, Fallback_1341ed0, Function1340070: GUESS(low)
#pragma once

#include <cstdint>

extern std::int32_t g_logChannel_20d5040;
extern const char g_fmt_1af0d60[];

std::uint64_t LookupStatus_1341550(std::int32_t a_httpStatus);
bool LogDisabled_128c360(std::int32_t a_channel, std::int32_t a_level);
bool LogEnabledA_128c380();
std::int32_t GetLogLevel_128c340(std::int32_t a_channel);
void LogA_12d7c70(std::int32_t a_level, const char* a_fmt, std::int32_t a_httpStatus, std::int32_t a_platformCode);
bool LogEnabledB_128c1a0(std::int32_t a_level, std::int32_t a_channel);
void LogB_12d7cb0(std::int32_t a_level, const char* a_fmt, std::int32_t a_httpStatus, std::int32_t a_platformCode);
std::uint64_t Fallback_1341ed0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const void* a_context);

std::uint64_t Function1340070(std::int32_t a_httpStatus, std::int32_t a_platformCode, const void* a_context);  // compared: 0x1340070
