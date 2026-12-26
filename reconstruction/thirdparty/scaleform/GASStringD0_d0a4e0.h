// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASStringD0, GASStringNodeD0, CountUtf8CharsD0, DecodeUtf8ToWideD0, wcscoll, _wcsicoll: GUESS(low)
// m_node, m_data, m_lower, m_refCount, m_hashFlags, m_size, LocaleCompare, a_str, a_len, a_caseSensitive, a_bytes, a_dst, a_src, a_a, a_b: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASValueD0_d0cd70.h"

extern "C" int wcscoll(const wchar_t* a_a, const wchar_t* a_b);
extern "C" int _wcsicoll(const wchar_t* a_a, const wchar_t* a_b);

struct GASStringNodeD0
{
    const char*      m_data;       // 00
    GASStringNodeD0* m_lower;      // 08
    std::uint32_t    m_refCount;   // 10
    std::uint32_t    m_hashFlags;  // 14
    std::uint32_t    m_size;       // 18
};

struct GASStringD0
{
    GASStringNodeD0* m_node;  // 00

    int LocaleCompare(const char* a_str, std::size_t a_len, bool a_caseSensitive) const;  // compared: 0xd0a4e0
};

std::uint32_t CountUtf8CharsD0(const char* a_str, std::uint32_t a_bytes);                // callee at 0xd05b60
void          DecodeUtf8ToWideD0(wchar_t* a_dst, const char* a_src, std::size_t a_len);  // callee at 0xd04c20
