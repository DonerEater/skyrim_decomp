// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextId_10a770, TextId_10a770::TextId_10a770, TextId_10a770::text, TextId_10a770::id, a_text, a_length, a_id, kText_1b52790, kText_1b527a8, kText_1b527c0, kText_1b527d8, kText_1b527f0, kText_1b52808, kText_1b52820, kText_1b52838, kText_1b52858, kText_1b52870, kText_1b52888, kText_1b528a0, kText_1b528b8, kText_1b528d8, kText_1b528f0, kText_1b52908, kText_1b52920, kText_1b52938, kText_1b52950, kText_1b52968, kText_1b52980, kText_1b52998, kText_1b529b0, kText_1b529c8, kText_1b529e0, kText_1b529f8, kText_1b52a10, kText_1b52a28, kText_1b52a40, kText_1b52a58, kText_1b52a70, kText_1b52a88, kText_1b52aa0, kText_1b52ab8, kText_1b52ad0, kText_1b52ae8, kText_1b52b00, kText_1b52b18, kText_1b52b30, kText_1b52b48, kText_1b52b60, kText_1b52b78, kText_1b52b90, kText_1b52ba8, kText_1b52bc0, kText_1b52bd8, kText_1b52bf0, kText_1b52c08, kText_1b52c20, kText_1b52c38, kText_1b52c50, kText_1b52c68, kText_1b52c80, kText_1b52c98, kText_1b52cb0, kText_1b52cc8, kText_1b52cd8, kText_1b52cf0, kText_1b52d08, kText_1b52d20, kText_1b52d38, kText_1b52d50, kText_1b52d68, kText_1b52d80, kText_1b52d98, kText_1b52db0, kText_1b52dc8, kText_1b52de0, kText_1b52df8, kText_1b52e10, kText_1b52e28, kText_1b52e40, kText_1b52e58, kText_1b52e70, kText_1b52e88: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <string>

extern const char kText_1b52790[20];
extern const char kText_1b527a8[23];
extern const char kText_1b527c0[18];
extern const char kText_1b527d8[21];
extern const char kText_1b527f0[17];
extern const char kText_1b52808[22];
extern const char kText_1b52820[19];
extern const char kText_1b52838[25];
extern const char kText_1b52858[19];
extern const char kText_1b52870[19];
extern const char kText_1b52888[17];
extern const char kText_1b528a0[23];
extern const char kText_1b528b8[25];
extern const char kText_1b528d8[19];
extern const char kText_1b528f0[18];
extern const char kText_1b52908[20];
extern const char kText_1b52920[18];
extern const char kText_1b52938[24];
extern const char kText_1b52950[23];
extern const char kText_1b52968[19];
extern const char kText_1b52980[17];
extern const char kText_1b52998[22];
extern const char kText_1b529b0[19];
extern const char kText_1b529c8[19];
extern const char kText_1b529e0[23];
extern const char kText_1b529f8[17];
extern const char kText_1b52a10[20];
extern const char kText_1b52a28[23];
extern const char kText_1b52a40[21];
extern const char kText_1b52a58[19];
extern const char kText_1b52a70[18];
extern const char kText_1b52a88[17];
extern const char kText_1b52aa0[20];
extern const char kText_1b52ab8[19];
extern const char kText_1b52ad0[18];
extern const char kText_1b52ae8[17];
extern const char kText_1b52b00[21];
extern const char kText_1b52b18[18];
extern const char kText_1b52b30[22];
extern const char kText_1b52b48[18];
extern const char kText_1b52b60[21];
extern const char kText_1b52b78[22];
extern const char kText_1b52b90[17];
extern const char kText_1b52ba8[18];
extern const char kText_1b52bc0[18];
extern const char kText_1b52bd8[19];
extern const char kText_1b52bf0[19];
extern const char kText_1b52c08[20];
extern const char kText_1b52c20[20];
extern const char kText_1b52c38[20];
extern const char kText_1b52c50[22];
extern const char kText_1b52c68[18];
extern const char kText_1b52c80[22];
extern const char kText_1b52c98[17];
extern const char kText_1b52cb0[17];
extern const char kText_1b52cc8[16];
extern const char kText_1b52cd8[21];
extern const char kText_1b52cf0[20];
extern const char kText_1b52d08[17];
extern const char kText_1b52d20[19];
extern const char kText_1b52d38[18];
extern const char kText_1b52d50[17];
extern const char kText_1b52d68[22];
extern const char kText_1b52d80[23];
extern const char kText_1b52d98[19];
extern const char kText_1b52db0[22];
extern const char kText_1b52dc8[19];
extern const char kText_1b52de0[20];
extern const char kText_1b52df8[22];
extern const char kText_1b52e10[19];
extern const char kText_1b52e28[19];
extern const char kText_1b52e40[21];
extern const char kText_1b52e58[20];
extern const char kText_1b52e70[22];
extern const char kText_1b52e88[23];

// A text together with the number that stands for it.
struct TextId_10a770
{
    // noexcept: the target's exception data has a terminate state covering this construction
    TextId_10a770(const char* a_text, std::size_t a_length, int a_id) noexcept :
        text(a_text, a_length),
        id(a_id)
    {}

    std::string text;  // 00
    int         id;    // 20
};
static_assert(sizeof(TextId_10a770) == 0x28, "TextId_10a770 size");
