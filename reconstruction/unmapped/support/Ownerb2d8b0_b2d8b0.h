// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bshavok/hkString_aa5790.h and bshavok/hkString_aa5a90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerb2d8b0, Ownerb2d8b0::Functionb2d8b0, a_path: GUESS(low)
// found, length: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkString: STANDIN GUESS(low); partial view with the three methods this function calls, because bshavok/hkString_aa5790.h and bshavok/hkString_aa5a90.h each define the class and cannot be included together
// hkString::toLower, a_char, hkString::Functionaa5a90, text: from the two headers of main that the exposure line names, labelled there
// hkString::strRchr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a comment there names its counterpart so (src/f4global/f4g_1417079f0.cpp:24)
// a_string, a_character, kSeparator, i: GUESS(low)
#pragma once

#include <cstddef>

// Partial view of the string helpers.
class hkString
{
public:
    // Returns the lower-case form of a character.
    static char toLower(char a_char);
    // guess: returns the length of a null-terminated string.
    static std::size_t Functionaa5a90(const char* text);
    // Returns the last occurrence of a character in a string, or null.
    // Main's bshavok/hkString_aa5ce0.h declares the same callee under the name of the C function strrchr.
    static char* strRchr(char* a_string, int a_character);  // callee at 0xaa5c00, not reconstructed here
};

// The holder of the function; its real class is not known.
class Ownerb2d8b0
{
public:
    // Lowers each character from the last backslash of a_path to its end and returns where that part starts.
    // Returns a_path unchanged when it has no backslash.
    static char* Functionb2d8b0(char* a_path);  // compared: 0xb2d8b0
};
