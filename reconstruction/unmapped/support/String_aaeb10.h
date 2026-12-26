// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// String_aaeb10, String_aaeb10::data, String_aaeb10::size, String_aaeb10::ToLower, String_aaeb10::ToUpper: GUESS(low) STANDIN; placeholders for a character buffer whose count includes the terminator
#pragma once

// A pointer to the characters followed by their count, terminator included.
struct String_aaeb10
{
    char* data;  // 00
    int size;  // 08

    void ToLower();
    void ToUpper();
};
