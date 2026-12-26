// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedString_13837b0, g_logChannel_20d5024, g_text_1acd328, g_text_1acd350, g_text_1acd380, LogFilter_128c360, LogConsoleEnabled_128c380, LogVerbosity_128c340, LogConsole_12586a0, LogSinkEnabled_128c1a0, LogSink_12586e0, StrLen_128eb90, AssertCond_125a420, CheckedCopy_1383bf0, unk00, length, buffer, kMaxLen, a_channel, a_level, a_fmt, a_msg, a_str, a_obj, a_ok, a_dst, a_dstSize, a_src, a_count: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_logChannel_20d5024;  // external: 0x20d5024
extern const char    g_text_1acd328[];      // external: 0x1acd328
extern const char    g_text_1acd350[];      // external: 0x1acd350
extern const char    g_text_1acd380[];      // external: 0x1acd380

bool        LogFilter_128c360(std::uint32_t a_channel, int a_level);                       // external: 0x128c360
bool        LogConsoleEnabled_128c380();                                                   // external: 0x128c380
int         LogVerbosity_128c340(std::uint32_t a_channel);                                 // external: 0x128c340
void        LogConsole_12586a0(int a_level, const char* a_fmt, const char* a_msg);         // external: 0x12586a0
bool        LogSinkEnabled_128c1a0(int a_level, std::uint32_t a_channel);                  // external: 0x128c1a0
void        LogSink_12586e0(int a_level, const char* a_fmt, const char* a_msg);            // external: 0x12586e0
std::size_t StrLen_128eb90(const char* a_str);                                             // external: 0x128eb90
void        AssertCond_125a420(void* a_obj, bool a_ok, const char* a_msg);                 // external: 0x125a420
void        CheckedCopy_1383bf0(char* a_dst, std::size_t a_dstSize,
                                const char* a_src, std::size_t a_count);                   // external: 0x1383bf0

class FixedString_13837b0
{
public:
    static constexpr std::size_t kMaxLen = 0x7FF;

    explicit FixedString_13837b0(const char* a_str);  // compared: 0x13837b0

    std::uint64_t unk00;          // 00
    std::size_t   length;         // 08
    char          buffer[0x800];  // 10
};
static_assert(offsetof(FixedString_13837b0, length) == 0x08, "FixedString_13837b0::length offset");
static_assert(offsetof(FixedString_13837b0, buffer) == 0x10, "FixedString_13837b0::buffer offset");
static_assert(sizeof(FixedString_13837b0) == 0x810, "FixedString_13837b0 size");
