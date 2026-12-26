// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10f2fd0.
// apArg1, apArg2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object3_10f2fd0, Object2_10f2fd0, Object_10f2fd0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// value00, pointer10, unk00, unk1C0, Function10f2fd0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// value1C4, value1C5: GUESS(low) OBSERVED; name chosen here, placed as read from the pinned image, not as in the file named in the .cpp
#pragma once

#include <cstdint>

struct Object2_10f2fd0;

// What the code uses of Object3: value00.
struct Object3_10f2fd0
{
    std::uint8_t value00;  // 00
};

// What the code uses of Object: pointer10; the unknown members only keep the places.
struct Object_10f2fd0
{
    std::uint64_t    unk00[2];   // 00
    Object2_10f2fd0* pointer10;  // 10
};

// What the code uses of Object2: value1C4 and value1C5; the unknown members only keep the places.
struct Object2_10f2fd0
{
    std::uint64_t unk00[56];  // 00
    std::uint32_t unk1C0;     // 1C0
    std::uint8_t  value1C4;   // 1C4
    std::uint8_t  value1C5;   // 1C5
};

// Sets value00 of apArg2 to 1 when value1C4 behind pointer10 of apArg1 is not 0 and value1C5 is 0, otherwise to 0, and returns apArg2.
Object3_10f2fd0* Function10f2fd0(Object_10f2fd0* apArg1, Object3_10f2fd0* apArg2);
