// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Format128f120, a_text, a_size, a_format, a_limit, LogSink128dab0, Unk_00, Write, a_area, a_level, g_logSink3351380, Function128dab0: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// callee at 0x128f120
void Format128f120(char* a_text, std::size_t a_size, const char* a_format, std::size_t a_limit);

// Gets every line of the log.
class LogSink128dab0
{
public:
    virtual void Unk_00();                                                                               // 00
    virtual void Write(const std::uint32_t& a_area, const std::uint32_t& a_level, const char* const& a_text);  // 01
};

extern LogSink128dab0* g_logSink3351380;  // data at 0x3351380

void Function128dab0(std::uint32_t a_area, std::uint32_t a_level, const char* a_format);  // compared: 0x128dab0
