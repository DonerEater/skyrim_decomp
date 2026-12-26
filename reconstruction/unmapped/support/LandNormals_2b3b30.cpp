// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LandNormals_2b3b30::Function2b3b30.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2b3b30 LandNormals_2b3b30::Function2b3b30
// CI hash: 0x2b3b30 ?Function2b3b30@LandNormals_2b3b30@@QEAAXHHAEBUNiColor_2b3b30@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_o2.cpp:29
// Adapted bodies: LandNormals_2b3b30::Function2b3b30, from src/f4staging/f4blk_1403a0000_7_o2.cpp (0x1403a7060) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "LandNormals_2b3b30.h"

// Stores r, g and b of the normal, each times 127 and cut to a signed byte, into the land data's entry for the row and column when the land data is set.
void LandNormals_2b3b30::Function2b3b30(std::int32_t row, std::int32_t column, const NiColor_2b3b30& normal)
{
    if (data) {
        data->normals[row][column][0] = static_cast<std::int8_t>(normal.r * 127.0f);
        data->normals[row][column][1] = static_cast<std::int8_t>(normal.g * 127.0f);
        data->normals[row][column][2] = static_cast<std::int8_t>(normal.b * 127.0f);
    }
}
