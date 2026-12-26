// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineData_f77110::EvaluateCubic, CubicSplineBasis_f77110, ComputeBasisWeights, minIndex, maxIndex, quantity, values, controlPoints, basisData, dimension, handle, basis, src, weight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiBSplineData_f77110, NiBSplineBasisData_f77110, EvaluateCubic, GetCubicBasis, t, out, i, j, k: GUESS(low); names chosen for what the code does
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiBSplineBasisData_f77110;

// The weights of the four control points around a point in time.
class CubicSplineBasis_f77110
{
public:
    void ComputeBasisWeights(float t, int& minIndex, int& maxIndex);  // external: 0xf77880

    int quantity;     // 00
    float values[4];  // 04
};

// The control points of one or more curves.
class NiBSplineData_f77110 : public NiObject
{
public:
    void EvaluateCubic(float t, float* out, std::uint32_t dimension, NiBSplineBasisData_f77110* basisData, std::uint32_t handle);  // compared: 0xf77110

    float* controlPoints;  // 10
};
static_assert(offsetof(NiBSplineData_f77110, controlPoints) == 0x10, "NiBSplineData::controlPoints offset");

CubicSplineBasis_f77110* GetCubicBasis(NiBSplineBasisData_f77110* basisData);  // external: 0xf76a20
