// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionb21940: GUESS(low); the name is our own, the body is adapted from the sibling
// data, index, limit, ch, bytes, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// length: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// StringData_b21940: GUESS(low); the word is the sibling's, not known as a class of the engine
// g_characters20c25b0, text, a_object: GUESS(low); names chosen here
// a_text, a_part, strstr: GUESS(low); the last is the C library function
#pragma once

#include <cstddef>
#include <cstdint>

// What the code uses of the string: its text and length.
struct StringData_b21940
{
    const char*   text;    // 00
    std::uint32_t length;  // 08
};

static_assert(offsetof(StringData_b21940, length) == 0x8, "StringData_b21940::length offset");

// Not yet defined in this repository; guess: a set of characters.
extern const char* g_characters20c25b0;

// The C library search, reached directly and not reconstructed here.
extern "C" char* strstr(const char* a_text, const char* a_part);

// Tells whether the character at the index is missing from the character set; false for a parenthesis or a comma, and when no
// further character follows the index.
bool Functionb21940(void* a_object, const StringData_b21940* data, std::int32_t index);
