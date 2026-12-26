// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1184500 MovieTransform_1184500::SetMatrix
// Adapted bodies: none
#include "MovieTransform_1184500.h"

// Copies the matrix and turns its translation from pixels into twips.
void MovieTransform_1184500::SetMatrix(const float (&a_matrix)[6])
{
    for (int i = 0; i < 6; ++i) {
        matrix[i] = a_matrix[i];
    }
    matrix[2] *= kTwipsPerPixel;
    matrix[5] *= kTwipsPerPixel;
}
