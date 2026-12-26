// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EncodeChar_d05040: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// EncodeChar_d05040, pbuffer, pindex, ucsCharacter: GUESS(low); writes one character as UTF-8
#pragma once

#include <cstdint>

void EncodeChar_d05040(char* pbuffer, std::intptr_t* pindex, std::uint32_t ucsCharacter);
