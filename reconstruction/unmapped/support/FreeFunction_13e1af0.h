// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HttpParser_13e1af0, FindChar_13e1af0, FindStr_13e1af0, ParseInt_13e1af0, Function13e1af0, OnStatus, OnError, g_crlf_13e1af0, unk00, statusCode, a_str, a_ch, a_flags, a_needle, a_code, a_line, a_parser: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HttpParser_13e1af0
{
    void OnStatus(std::int32_t a_code);
    void OnError(const char* a_line);

    std::uint8_t unk00[0x0C];
    std::int32_t statusCode;
};
static_assert(offsetof(HttpParser_13e1af0, statusCode) == 0x0C, "statusCode offset");

extern const char g_crlf_13e1af0[];
extern const char* FindChar_13e1af0(const char* a_str, char a_ch, std::uint32_t a_flags);
extern const char* FindStr_13e1af0(const char* a_str, const char* a_needle);
extern std::int32_t ParseInt_13e1af0(const char* a_str);

// Parses a 3-digit status code from an HTTP status line, notifies the parser, and returns the next line pointer.
const char* Function13e1af0(HttpParser_13e1af0* a_parser, const char* a_line);  // compared: 0x13e1af0
