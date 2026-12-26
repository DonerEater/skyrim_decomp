// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_e_o2.cpp:589
// Adapted bodies: Functionb29ef0, from src/f4staging/f4blk_1419b0000_e_o2.cpp (0x1419bec40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionb29ef0: GUESS(low); the name is our own, the body is adapted from the sibling
// layout, outFirst, outSecond, sum, scaled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Layout_b29ef0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// total, first, second: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// The placement of total, first and second in Layout_b29ef0 is not the one of the file named in the .cpp.
// unk00, unk78: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// What the code uses of Layout: total, first and second; the unknown members only keep the places.
struct Layout_b29ef0
{
    std::uint64_t unk00[15];  // 00
    std::uint32_t unk78;      // 78
    float         total;      // 7C
    float         first;      // 80
    float         second;     // 84
};

// Writes first and second of layout to the outputs; when their sum exceeds total, writes first scaled by total over the sum
// and the rest of total instead.
void Functionb29ef0(Layout_b29ef0* layout, float* outFirst, float* outSecond);
