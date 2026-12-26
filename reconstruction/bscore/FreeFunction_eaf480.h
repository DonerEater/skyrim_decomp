// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CreateDirectoryPath_eaf480: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CreateDirectoryPath_eaf480, g_isDirectory_eaf480, g_makeDirectory_eaf480, NormalizePath_eaf480, a_path, buffer, start, i, separator: GUESS(low); every directory of a path is made
#pragma once

extern bool (*g_isDirectory_eaf480)(const char*);    // data: 0x20ce978
extern bool (*g_makeDirectory_eaf480)(const char*);  // data: 0x20ce970

void NormalizePath_eaf480(char* a_path);  // callee at 0xead760

bool CreateDirectoryPath_eaf480(const char* a_path);  // compared: 0xeaf480
