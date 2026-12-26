// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1400fb0 (unmapped/support/FreeFunction_1400fb0); the names come from the included header of 0x13d2850.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1400fb0 (unmapped/support/FreeFunction_1400fb0.cpp)
// ParsePlatform_1400120, Platform_1400120, Platform_1400120::Unknown, OptionalPlatform_1400120, OptionalPlatform_1400120::value, OptionalPlatform_1400120::hasValue, CompareNoCase_128eb20, a_lhs, a_rhs, a_name, a_value: GUESS(low)
// Platform_1400120::SwitchConsole, Platform_1400120::Pc, Platform_1400120::Ps4, Platform_1400120::Ps5, Platform_1400120::XbOne, Platform_1400120::XbSeries, Platform_1400120::Macintosh, Platform_1400120::SwitchConsole2, Platform_1400120::AndroidDevice, Platform_1400120::AppleDevice, Platform_1400120::Every: GUESS(low); after the meaning of the name each one is parsed from
// gKindName1ae5498, gKindName1b0abb0, gKindName1ae5478, gKindName1ae5488, gKindName1ae54a8, gKindName1ae54b0, gKindName1b0abb8, gKindName1ae54c0, gKindName1b0abc0, gKindName1b0abc8, gKindName18a7c40: GUESS(low); declared and labelled in the included Owner13d2850_13d2850.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner13d2850_13d2850.h"

// Compares two strings, ignoring case, by passing them on to the C runtime; declared as in the merged unit at 0x1400fb0.
int CompareNoCase_128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20, declared only

// The platform that a piece of content is for. guess: that it is about content. The merged function at 0x13d2850 returns the name of each number.
enum class Platform_1400120 : std::int64_t
{
    Unknown = 0,
    SwitchConsole = 1,
    Pc = 2,
    Ps4 = 3,
    Ps5 = 4,
    XbOne = 5,
    XbSeries = 6,
    Macintosh = 7,
    SwitchConsole2 = 8,
    AndroidDevice = 9,
    AppleDevice = 10,
    Every = 11
};

// A parsed value, and whether there is one.
struct OptionalPlatform_1400120
{
    // Holds a_value.
    OptionalPlatform_1400120(Platform_1400120 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    Platform_1400120 value;     // 00
    bool             hasValue;  // 08
};
static_assert(offsetof(OptionalPlatform_1400120, hasValue) == 0x8, "OptionalPlatform_1400120::hasValue offset");

OptionalPlatform_1400120 ParsePlatform_1400120(const char* a_name);  // compared: 0x1400120
