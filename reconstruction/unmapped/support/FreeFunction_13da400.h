// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_133de30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: EncodeBase64_13da400.
// groups, fullBytes, remaining, lineBreaks, outputSize, inputOffset, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// g_table_1b0c210, input: GUESS(low); names chosen here
// EncodeBase64_13da400, a_data, a_out, a_size, a_breakLines: GUESS(low)
#pragma once

#include "FreeFunction_133de30.h"

#include <cstddef>
#include <cstdint>

// The 64 base64 characters; declared only, not yet defined in this repository.
extern const char g_table_1b0c210[64];  // address 0x1b0c210

// Writes the base64 form of a_size bytes to a_out and returns its length; a_breakLines asks for line breaks.
std::size_t EncodeBase64_13da400(const void* a_data, char* a_out, std::size_t a_size, std::int32_t a_breakLines);  // compared: 0x13da400
