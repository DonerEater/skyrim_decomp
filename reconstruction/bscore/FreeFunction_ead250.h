// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PrefixPath_ead250: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PrefixPath_ead250, NormalizePath_ead250, a_text, a_textSize, a_directory, directoryLength, addSeparator, textLength, total, buffer, bufferLength: GUESS(low); a directory put in front of a path
// kSeparator_ead250: GUESS(low) STANDIN; text that is not recovered here
#pragma once

#include <cstddef>

extern const char kSeparator_ead250[];  // data: 0x18245e0

void NormalizePath_ead250(char* a_text);  // callee at 0xead600

std::size_t PrefixPath_ead250(char* a_text, std::size_t a_textSize, const char* a_directory);  // compared: 0xead250
