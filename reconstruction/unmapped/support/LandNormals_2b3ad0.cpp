// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LandNormals_2b3ad0::Function2b3ad0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2b3ad0 LandNormals_2b3ad0::Function2b3ad0
// CI hash: 0x2b3ad0 ?Function2b3ad0@LandNormals_2b3ad0@@QEAAXHHPEBC@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_o2.cpp:11
// Adapted bodies: LandNormals_2b3ad0::Function2b3ad0, from src/f4staging/f4blk_1403a0000_7_o2.cpp (0x1403a7000) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "LandNormals_2b3ad0.h"

// Copies the three bytes of the normal into the land data's entry for the row and column when the land data is set.
void LandNormals_2b3ad0::Function2b3ad0(std::int32_t row, std::int32_t column, const std::int8_t* normal)
{
    if (data) {
        data->normals[row][column][0] = normal[0];
        data->normals[row][column][1] = normal[1];
        data->normals[row][column][2] = normal[2];
    }
}
