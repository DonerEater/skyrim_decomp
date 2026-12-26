// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1300ed0.
// ch, outStr, outLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function1300ed0, g_text1_1300ed0, g_text2_1300ed0, g_text3_1300ed0, g_text4_1300ed0, g_text5_1300ed0, g_text6_1300ed0, kQuote, kBackslash, kSlash, kNewline, kReturn, kTab: GUESS(low)
#pragma once

#include <cstddef>

extern const char g_text1_1300ed0[];  // address 0x19b6788
extern const char g_text2_1300ed0[];  // address 0x19b678c
extern const char g_text3_1300ed0[];  // address 0x1ae7020
extern const char g_text4_1300ed0[];  // address 0x19b6798
extern const char g_text5_1300ed0[];  // address 0x19b679c
extern const char g_text6_1300ed0[];  // address 0x19b67a0

// Gives the text that stands for one character in a quoted string, and its length.
void Function1300ed0(const char* ch, const char** outStr, std::size_t* outLen);
