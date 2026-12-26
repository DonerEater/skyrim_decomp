// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc12440.
// TargetStruct_c12440: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// value00, value04, value08, value0C, a_object, Functionc12440: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of TargetStruct: value00, value04, value08 and value0C.
struct TargetStruct_c12440
{
    std::uint32_t value00;  // 00
    std::uint32_t value04;  // 04
    std::int32_t  value08;  // 08
    std::uint32_t value0C;  // 0C
};

// Sets value00, value04 and value08 to 0 and sets only the top bit of value0C, and returns the object.
TargetStruct_c12440* Functionc12440(TargetStruct_c12440* a_object);
