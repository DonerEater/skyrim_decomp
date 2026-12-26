// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Words_1eb50, Words_1eb50::count, Words_1eb50::words, NamedWords_1eb50, NamedWords_1eb50::name, NamedWords_1eb50::words, NamedWords_1eb50::unk18, g_words_2099400, g_words_2099410, g_words_2099420, g_words_2099430, g_words_2099440, g_words_2099450, g_words_2099460, g_words_2099480, g_words_2099490, g_words_20994a0, g_words_20994b0, g_words_20994c0, g_words_20994d0, g_words_20994e0, kText_1853d40, kText_1853d58, kText_1853d80, kText_1853da8, kText_1853dc8, kText_1853de0, kText_1853e00, kText_1853e18, kText_1853e30, kText_1853e48, kText_1853e68, kText_1853e80, kText_1853e98, kText_1853eb8, kText_1b544b0, kText_1853ed8, kText_1853ef8, kText_1853f10, kText_1853f38, kText_1853f58, kText_1853f78, kText_1853f88, kText_1853fa8, kText_1853fc0, kText_1853fe0, kText_1854000, kText_1854020, kText_1854038, kText_1854058, kText_1854070, kText_1854088, kText_18540a0, kText_18540c0, kText_18540d8, kText_18540f0, kText_1854108, kText_1854120, kText_1854138, kText_1854158, kText_1854168, kText_1854180, kText_18541a0, kText_18541c0, kText_18541e0, kText_18541f8, kText_1854210, kText_1854228, kText_1854240, kText_1854258, kText_1854270, kText_1854288, kText_18542a0, kText_18542b8, kText_18542d0, kText_18542e8, kText_1854308, kText_1854328, kText_1854348, kText_1854368, kText_1854380, kText_18543a0, kText_18543b8, kText_18543d8, kText_18543f8, kText_1854418, kText_1854430, kText_1854450, kText_1854470, kText_1854490, kText_18544b0, kText_18544c8, kText_18544e8, kText_1854510, kText_1854540, kText_1854560, kText_1854578, kText_1854590, kText_18545a8, kText_18545c8, kText_18545f0, kText_1854608, kText_1854630, kText_1854648, kText_1854658, kText_1854670, kText_1854690, kText_18546a8, kText_18546c8, kText_18546e8, kText_1854710, kText_1854728, kText_1854750: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstdint>

// A list of words: how many there are and where they stand.
struct Words_1eb50
{
    std::uint32_t      count;  // 00
    const char* const* words;  // 08
};

// The name of a perk entry point (a guess from the texts), with the words for its arguments.
struct NamedWords_1eb50
{
    const char*   name;   // 00
    Words_1eb50   words;  // 08
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(NamedWords_1eb50) == 0x20, "NamedWords_1eb50 size");

extern const Words_1eb50 g_words_2099400;
extern const Words_1eb50 g_words_2099410;
extern const Words_1eb50 g_words_2099420;
extern const Words_1eb50 g_words_2099430;
extern const Words_1eb50 g_words_2099440;
extern const Words_1eb50 g_words_2099450;
extern const Words_1eb50 g_words_2099460;
extern const Words_1eb50 g_words_2099480;
extern const Words_1eb50 g_words_2099490;
extern const Words_1eb50 g_words_20994a0;
extern const Words_1eb50 g_words_20994b0;
extern const Words_1eb50 g_words_20994c0;
extern const Words_1eb50 g_words_20994d0;
extern const Words_1eb50 g_words_20994e0;

extern const char kText_1853d40[24];
extern const char kText_1853d58[33];
extern const char kText_1853d80[33];
extern const char kText_1853da8[30];
extern const char kText_1853dc8[19];
extern const char kText_1853de0[25];
extern const char kText_1853e00[24];
extern const char kText_1853e18[18];
extern const char kText_1853e30[18];
extern const char kText_1853e48[26];
extern const char kText_1853e68[21];
extern const char kText_1853e80[24];
extern const char kText_1853e98[26];
extern const char kText_1853eb8[30];
extern const char kText_1b544b0[9];
extern const char kText_1853ed8[32];
extern const char kText_1853ef8[19];
extern const char kText_1853f10[33];
extern const char kText_1853f38[25];
extern const char kText_1853f58[27];
extern const char kText_1853f78[16];
extern const char kText_1853f88[28];
extern const char kText_1853fa8[17];
extern const char kText_1853fc0[28];
extern const char kText_1853fe0[31];
extern const char kText_1854000[26];
extern const char kText_1854020[19];
extern const char kText_1854038[25];
extern const char kText_1854058[24];
extern const char kText_1854070[20];
extern const char kText_1854088[19];
extern const char kText_18540a0[27];
extern const char kText_18540c0[17];
extern const char kText_18540d8[21];
extern const char kText_18540f0[19];
extern const char kText_1854108[18];
extern const char kText_1854120[20];
extern const char kText_1854138[29];
extern const char kText_1854158[15];
extern const char kText_1854168[20];
extern const char kText_1854180[32];
extern const char kText_18541a0[29];
extern const char kText_18541c0[28];
extern const char kText_18541e0[24];
extern const char kText_18541f8[22];
extern const char kText_1854210[17];
extern const char kText_1854228[17];
extern const char kText_1854240[20];
extern const char kText_1854258[23];
extern const char kText_1854270[22];
extern const char kText_1854288[17];
extern const char kText_18542a0[23];
extern const char kText_18542b8[20];
extern const char kText_18542d0[22];
extern const char kText_18542e8[27];
extern const char kText_1854308[30];
extern const char kText_1854328[25];
extern const char kText_1854348[29];
extern const char kText_1854368[22];
extern const char kText_1854380[27];
extern const char kText_18543a0[19];
extern const char kText_18543b8[29];
extern const char kText_18543d8[30];
extern const char kText_18543f8[26];
extern const char kText_1854418[24];
extern const char kText_1854430[28];
extern const char kText_1854450[29];
extern const char kText_1854470[25];
extern const char kText_1854490[29];
extern const char kText_18544b0[21];
extern const char kText_18544c8[29];
extern const char kText_18544e8[35];
extern const char kText_1854510[42];
extern const char kText_1854540[27];
extern const char kText_1854560[18];
extern const char kText_1854578[20];
extern const char kText_1854590[24];
extern const char kText_18545a8[25];
extern const char kText_18545c8[35];
extern const char kText_18545f0[24];
extern const char kText_1854608[35];
extern const char kText_1854630[19];
extern const char kText_1854648[13];
extern const char kText_1854658[22];
extern const char kText_1854670[25];
extern const char kText_1854690[20];
extern const char kText_18546a8[32];
extern const char kText_18546c8[29];
extern const char kText_18546e8[33];
extern const char kText_1854710[23];
extern const char kText_1854728[37];
extern const char kText_1854750[18];
