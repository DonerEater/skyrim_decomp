// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function41ad80.
// out, scale, color, packed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// x, y, z, value: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Float3_41ad80, Color32_41ad80: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, kByteScale, Function41ad80: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Color32: value; the unknown members only keep the places.
struct Color32_41ad80
{
    std::uint64_t unk00;  // 00
    std::uint32_t value;  // 08
};

// What the code uses of Float3: x, y and z.
struct Float3_41ad80
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Sets x, y and z of out to the highest, second and third 8-bit parts of the color value, each multiplied by the matching member of scale and divided by 128.
void Function41ad80(Float3_41ad80* out, const Float3_41ad80* scale, const Color32_41ad80* color);
