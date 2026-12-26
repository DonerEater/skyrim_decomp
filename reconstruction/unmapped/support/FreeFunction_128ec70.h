// Source exposure: mixed (this project's unit for 0x128ec10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CompareCharacters128f190, a_left, a_right, a_count, CompareText128ec70, CompareText128ed90, TextSize, a_text, wcslen, leftSize: GUESS(low)
#pragma once

#include <cstddef>

int CompareCharacters128f190(const wchar_t* a_left, const wchar_t* a_right, std::size_t a_count);  // callee at 0x128f190

int CompareText128ec70(const wchar_t* a_left, const wchar_t* a_right);  // compared: 0x128ec70
int CompareText128ed90(const wchar_t* a_left, const wchar_t* a_right);  // compared: 0x128ed90
