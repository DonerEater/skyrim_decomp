// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LandNormals_2b3ad0::Function2b3ad0.
// Layout of LandData_2b3ad0: OBSERVED; sizes and numbers as the pinned image has them
// LandNormals_2b3ad0::Function2b3ad0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// LandNormals_2b3ad0, LandData_2b3ad0, data, normals, row, column, normal, unk00, unk3AD0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of the land data: the normals; the other members only keep the places.
struct LandData_2b3ad0
{
    std::uint64_t unk00[1882];               // 00
    std::uint32_t unk3AD0;                   // 3AD0
    std::int8_t   normals[0x121][0x121][3];  // 3AD4
};

// What the code uses of the owner: the land data; the other members only keep the places.
struct LandNormals_2b3ad0
{
    // Copies the three bytes of the normal into the land data's entry for the row and column when the land data is set.
    void Function2b3ad0(std::int32_t row, std::int32_t column, const std::int8_t* normal);

    std::uint64_t    unk00[8];  // 00
    LandData_2b3ad0* data;      // 40
};
