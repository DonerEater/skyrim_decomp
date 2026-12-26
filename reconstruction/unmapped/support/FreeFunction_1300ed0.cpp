// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1300ed0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1300ed0 Function1300ed0
// CI hash: 0x1300ed0 ?Function1300ed0@@YAXPEBDPEAPEBDPEA_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142670000_5_o2.cpp:708
// Adapted bodies: Function1300ed0, from src/f4staging/f4blk_142670000_5_o2.cpp (0x142675c00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1300ed0.h"

// The codes of the characters that need a second one before them.
constexpr char kQuote = 0x22;      // quotation mark
constexpr char kBackslash = 0x5C;  // backslash
constexpr char kSlash = 0x2F;      // forward slash
constexpr char kNewline = 0x0A;    // line feed
constexpr char kReturn = 0x0D;     // carriage return
constexpr char kTab = 0x09;        // tab

// Gives the text that stands for one character in a quoted string: the character itself, or its pair of characters.
void Function1300ed0(const char* ch, const char** outStr, std::size_t* outLen)
{
    *outStr = ch;
    *outLen = 1;
    switch (*ch) {
    case kQuote:
        *outStr = g_text1_1300ed0;
        *outLen = 2;
        break;
    case kBackslash:
        *outStr = g_text2_1300ed0;
        *outLen = 2;
        break;
    case kSlash:
        *outStr = g_text3_1300ed0;
        *outLen = 2;
        break;
    case kNewline:
        *outStr = g_text4_1300ed0;
        *outLen = 2;
        break;
    case kReturn:
        *outStr = g_text5_1300ed0;
        *outLen = 2;
        break;
    case kTab:
        *outStr = g_text6_1300ed0;
        *outLen = 2;
        break;
    }
}
