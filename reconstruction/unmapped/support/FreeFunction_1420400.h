// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ret_1420400, Span_1420400, Self_1420400, g_logChannel_20d5020, g_fmt_1b12ea0, Swap16_146e810, LogDisabled_128c360, LogEnabledA_128c380, GetLogLevel_128c340, LogA_12f8170, LogEnabledB_128c1a0, LogB_12f81e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <memory>

using Ret_1420400 = std::shared_ptr<void>;

struct Span_1420400
{
    const void* data;
    std::size_t size;
};
static_assert(sizeof(Span_1420400) == 0x10, "Span_1420400 size");

extern std::int32_t g_logChannel_20d5020;
extern const char g_fmt_1b12ea0[];

std::uint16_t Swap16_146e810(std::uint16_t a_val);
bool LogDisabled_128c360(std::int32_t a_channel, std::int32_t a_level);
bool LogEnabledA_128c380();
std::int32_t GetLogLevel_128c340(std::int32_t a_channel);
void LogA_12f8170(std::int32_t a_level, const char* a_fmt, std::uint32_t a_val1, std::uint32_t a_val2);
bool LogEnabledB_128c1a0(std::int32_t a_level, std::int32_t a_channel);
void LogB_12f81e0(std::int32_t a_level, const char* a_fmt, std::uint32_t a_val1, std::uint32_t a_val2);

class Self_1420400
{
public:
    Ret_1420400 Send_14189c0(Span_1420400 a_span, void* a_arg4, void* a_arg5);
    Ret_1420400 Function1420400(std::uint16_t a_val1, std::uint16_t a_val2, void* a_arg4, void* a_arg5);  // compared: 0x1420400
};
