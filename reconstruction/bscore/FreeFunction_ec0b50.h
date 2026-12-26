// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MakeDirectories_ec0b50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// MakeDirectories_ec0b50, IsEmptyText_ec0b50, MakeDirectory_ec0b50, FileError_ec0b50, kNone, kAlreadyExists, g_separator_ec0b50, a_text, a_path, a_start, buffer, result, write, error, c: GUESS(low); every directory of a path from a position on is made
#pragma once

#include <cstddef>

// What making a directory can report.
enum FileError_ec0b50 {
    kNone_ec0b50 = 0,
    kAlreadyExists_ec0b50 = 3
};

extern const char g_separator_ec0b50;  // data: 0x1a42cf8

bool IsEmptyText_ec0b50(const char* a_text);                                // callee at 0xec0cd0
FileError_ec0b50 MakeDirectory_ec0b50(const char* a_path);                  // callee at 0xec0d80
bool MakeDirectories_ec0b50(const char* a_path, std::size_t a_start);       // compared: 0xec0b50
