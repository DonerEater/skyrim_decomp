// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiBSplineData_f77110::EvaluateCubic.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf77110 NiBSplineData_f77110::EvaluateCubic
// CI hash: 0xf77110 ?EvaluateCubic@NiBSplineData_f77110@@QEAAXMPEAMIPEAVNiBSplineBasisData_f77110@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_5_o2.cpp:518
// Adapted bodies: NiBSplineData_f77110::EvaluateCubic.
#include "NiBSplineData_f77110.h"

// Computes the values of a curve of degree three at a time: the control points around it, each with its weight.
void NiBSplineData_f77110::EvaluateCubic(float t, float* out, std::uint32_t dimension, NiBSplineBasisData_f77110* basisData, std::uint32_t handle)
{
    int minIndex = 0;
    int maxIndex = 0;
    CubicSplineBasis_f77110* basis = GetCubicBasis(basisData);
    basis->ComputeBasisWeights(t, minIndex, maxIndex);

    const float* src = controlPoints + handle + minIndex * dimension;
    float weight = basis->values[0];
    for (std::uint32_t i = 0; i < dimension; ++i) {
        out[i] = weight * *src++;
    }

    for (int k = minIndex + 1, j = 1; k <= maxIndex; ++k, ++j) {
        weight = basis->values[j];
        for (std::uint32_t i = 0; i < dimension; ++i) {
            out[i] += weight * *src++;
        }
    }
}
