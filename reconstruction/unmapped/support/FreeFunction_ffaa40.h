// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionffaa40.
// Functionffaa40: GUESS(low); the name is our own, the body is adapted from the file named in the .cpp
// path, buf, len, dir, drive, dirLen, parent, r: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Functionec0d80: GUESS(low); own name with the callee's address; its parameter and int result are read from the two calls here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

// The two path separators.
// kSlash_ffaa40, kBackslash_ffaa40: GUESS(low)
constexpr char kSlash_ffaa40 = 0x2F;      // forward slash
constexpr char kBackslash_ffaa40 = 0x5C;  // backslash

int Functionec0d80(const char*);  // callee at 0xec0d80; main declares this address as a member without parameters or result, which cannot express this call

// Runs the path check on the path, and where it fails on its parent directories first.
bool Functionffaa40(const char* path);
