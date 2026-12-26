// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionea4890.
// marker1, marker2, type, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Functionea4890: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// Returns true when marker1 is 0x54C, marker2 is 0x9CC and type is at least 0x3000 with its top four bits none of 3, 4, 5, 8 and 9; otherwise returns false.
bool Functionea4890(std::uint16_t marker1, std::uint16_t marker2, std::uint16_t type);
