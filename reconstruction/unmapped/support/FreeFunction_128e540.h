// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function128e540, LogSink_128e540, CopyWide_128ef60, FormatWideV_128f180, WideToUtf8_128f120, g_logSink_3351380: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

struct LogSink_128e540 {
    virtual ~LogSink_128e540();
    virtual void Write(std::uint32_t&& level, std::uint32_t&& channel, const char*&& message) = 0;

    void Invoke(std::uint32_t level, std::uint32_t channel, const char* message)
    {
        Write(static_cast<std::uint32_t&&>(level),
              static_cast<std::uint32_t&&>(channel),
              static_cast<const char*&&>(message));
    }
};

void CopyWide_128ef60(const wchar_t* src, wchar_t* dst, std::size_t dstSize);
int FormatWideV_128f180(wchar_t* dst, std::size_t dstSize, const wchar_t* fmt, std::va_list args);
std::size_t WideToUtf8_128f120(char* dst, std::size_t dstSize, const wchar_t* src, std::size_t srcSize);

extern LogSink_128e540* g_logSink_3351380;

void Function128e540(
    std::uint32_t level,
    std::uint32_t channel,
    const wchar_t* prefix,
    std::size_t prefixLen,
    const wchar_t* fmt,
    std::va_list args);  // compared: 0x128e540
