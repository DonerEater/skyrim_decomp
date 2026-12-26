// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LandNormals_2b3b30::Function2b3b30.
// LandNormals_2b3b30, LandData_2b3b30: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; placement of the members of LandData_2b3b30 as the pinned image has them
// data, r, g, b, normals, row, column, normal: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiColor_2b3b30: STANDIN GUESS(low); partial view of NiColor (bsshader/ShadowSceneNode_E5.h): what the code uses, at the places it uses
// LandNormals_2b3b30::Function2b3b30, unk00, unk3AD0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of NiColor: r, g and b.
struct NiColor_2b3b30
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
};

// What the code uses of the land data: the normals; the other members only keep the places.
struct LandData_2b3b30
{
    std::uint64_t unk00[1882];               // 00
    std::uint32_t unk3AD0;                   // 3AD0
    std::int8_t   normals[0x121][0x121][3];  // 3AD4
};

// What the code uses of the owner: the land data; the other members only keep the places.
struct LandNormals_2b3b30
{
    // Stores r, g and b of the normal, each times 127 and cut to a signed byte, into the land data's entry for the row and column when the land data is set.
    void Function2b3b30(std::int32_t row, std::int32_t column, const NiColor_2b3b30& normal);

    std::uint64_t    unk00[8];  // 00
    LandData_2b3b30* data;      // 40
};
