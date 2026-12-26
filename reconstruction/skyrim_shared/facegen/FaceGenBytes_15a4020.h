// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function15a4020, Function15a4240, kBufferTooShort, kReadError, a_buffer, a_elements, a_size, a_count, a_cursor, a_end: GUESS(low)
// Function159f770: from unmapped/support/FreeFunction_159f770.h, labelled there; written again here because that
// header brings in the standard library with its default settings
// Owner: none established; 0x15a1ad0 and 0x15a2c70, which take face coordinates from memory and put them there, call the functions.
#pragma once

#include "../../std/GameAllocation_10ec50.h"

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// The message for a buffer that ends too early: thirteen characters and the terminator.
extern const char kBufferTooShort[14];

// The code recorded for a failed read.
constexpr std::int32_t kReadError = 1;

// Records an error code and message unless one is already recorded.
void Function159f770(std::int32_t a_code, std::string a_message);  // callee at 0x159f770

void Function15a4020(std::vector<char>& a_buffer, const char* a_elements, std::uint32_t a_size, std::uint32_t a_count);  // compared: 0x15a4020
bool Function15a4240(char* a_elements, std::uint32_t a_size, std::uint32_t a_count, const char*& a_cursor, const char* a_end);  // compared: 0x15a4240

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared functions are free functions.
struct FaceGenBytes
{
};
