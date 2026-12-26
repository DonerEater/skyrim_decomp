// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovieTransform_1184500, SetMatrix, kTwipsPerPixel, matrix, unk00, a_matrix: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class MovieTransform_1184500
{
public:
    // Scaleform measures in twentieths of a pixel.
    static constexpr float kTwipsPerPixel = 20.0f;

    void SetMatrix(const float (&a_matrix)[6]);  // compared: 0x1184500; a virtual table names it

    std::uint64_t unk00[4];   // 00; starts with the virtual table
    float         matrix[6];  // 20; two rows of three, the last of each row is the translation
};
