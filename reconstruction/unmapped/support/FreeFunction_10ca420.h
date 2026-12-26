// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10ca420.
// object, other, limit, value, index, flag, adjusted, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Other_10ca420, ObjectElement_10ca420, Object_10ca420: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// values18, number00, unk04, unk00, unk308, Function10ca420: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// number30C: GUESS(low) OBSERVED; name chosen here, placed as read from the pinned image, not as in the file named in the .cpp
#pragma once

#include <cstdint>

// What the code uses of ObjectElement: number00; the unknown members only keep the places.
struct ObjectElement_10ca420
{
    float         number00;  // 00
    std::uint32_t unk04[3];  // 04
};
static_assert(sizeof(ObjectElement_10ca420) == 0x10, "ObjectElement_10ca420 size");

// What the code uses of Object: values18; the unknown members only keep the places.
struct Object_10ca420
{
    std::uint64_t         unk00[3];     // 00
    ObjectElement_10ca420 values18[1];  // 18
};

// What the code uses of Other: number30C; the unknown members only keep the places.
struct Other_10ca420
{
    std::uint64_t unk00[97];  // 00
    std::uint32_t unk308;     // 308
    float         number30C;  // 30C
};

// Takes value minus number00 of the object's entry at index plus number30C of other. Returns true when that is above 0 and above limit; when it is above 0 but not above limit, sets flag to true and returns false; otherwise returns false.
bool Function10ca420(Object_10ca420* object, Other_10ca420* other, float limit, float value, std::int32_t index, bool* flag);
