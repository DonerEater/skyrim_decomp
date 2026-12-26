// Source exposure: mixed (pinned image listing; CrashLogger PDB names; declarations of bshavok/hkStringBuf_aad430.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkFloatParseUtil::calcFloatTextWithPoint, hkFloatParseUtil::getFloatType, hkStringBuf::operator+=: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringBuf::Printf, hkStringBuf::indexOf, hkStringBuf::Set, g_floatFormat, g_pointSuffix, g_specialFloatTexts, a_value, a_out: GUESS(low)
// hkStringBuf::hkStringBuf, hkStringBuf::~hkStringBuf, data, size, capacityAndFlags, inlineChars, kOwnStorage, kCapacityMask: GUESS(low); the members as bshavok/hkStringBuf_aad430.h has them
#pragma once

#include <cstdint>

// The Havok string buffer, with the functions reached so far: a text that starts in its own characters and may move to the
// heap.
class hkStringBuf
{
public:
    static constexpr std::uint32_t kOwnStorage = 0x80000000;    // the characters are not from the heap
    static constexpr std::uint32_t kCapacityMask = 0x3FFFFFFF;  // the number of characters there is room for

    hkStringBuf();   // defined in unmapped/support/FreeFunction_b329d0.h
    ~hkStringBuf();  // defined in unmapped/support/FreeFunction_b329d0.h

    void Printf(const char* a_format, ...);  // callee at 0xaadd40
    std::int32_t indexOf(char a_char, std::int32_t a_start, std::int32_t a_end) const;  // callee at 0xaad7a0
    void Set(const char* a_text);  // callee at 0xaad6c0
    hkStringBuf& operator+=(const char* a_text);  // callee at 0xaadff0

    char*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    char          inlineChars[128];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

extern const char g_floatFormat[];
extern const char g_pointSuffix[];
extern const char* const g_specialFloatTexts[];

class hkFloatParseUtil
{
public:
    static std::int32_t getFloatType(float a_value);  // callee at 0xcc1a60
    static void calcFloatTextWithPoint(float a_value, hkStringBuf* a_out);  // compared: 0xcc1ba0
};
