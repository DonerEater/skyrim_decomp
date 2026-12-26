// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// String_2585a0, String_2585a0::Set, String_2585a0::data, String_2585a0::size, String_2585a0::capacity, g_kindName0_2585a0, g_kindName1_2585a0, g_kindName2_2585a0, g_kindName3_2585a0, g_kindName4_2585a0, g_kindName5_2585a0, g_kindName6_2585a0, g_kindName7_2585a0, g_emptyString_2585a0, Function2585a0, a_kind, a_out, a_text, a_length: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_2585a0
{
    bool Set(const char* a_text, std::uint32_t a_length);

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};

extern const char g_kindName0_2585a0[];
extern const char g_kindName1_2585a0[];
extern const char g_kindName2_2585a0[];
extern const char g_kindName3_2585a0[];
extern const char g_kindName4_2585a0[];
extern const char g_kindName5_2585a0[];
extern const char g_kindName6_2585a0[];
extern const char g_kindName7_2585a0[];
extern const char g_emptyString_2585a0[];

void Function2585a0(std::int32_t a_kind, String_2585a0* a_out);  // compared: 0x2585a0
