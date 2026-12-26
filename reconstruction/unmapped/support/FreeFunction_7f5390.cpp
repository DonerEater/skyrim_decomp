// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction; NiMatrix3 comes from reconstruction/gamebryo/nimain/NiNode_ee1330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the absolute value of the determinant is taken in single precision.
// 0x7f5390 Function_7f5390
// CI hash: 0x7f5390 ?Function_7f5390@@YA_NAEBUNiMatrix3@@AEAU1@@Z
// Adapted bodies: none
// kSingularThreshold, determinant, scale, i, j: GUESS(low)
#include "FreeFunction_7f5390.h"

#include <cmath>

namespace {
constexpr float kSingularThreshold = 1e-06f;
}

// Builds the matrix of cofactors, transposed, then divides it by the determinant. The output holds the
// undivided cofactors when the determinant is too small.
bool Function_7f5390(const NiMatrix3& source, NiMatrix3& inverse)
{
    inverse.entry[0][0] = source.entry[1][1] * source.entry[2][2] - source.entry[2][1] * source.entry[1][2];
    inverse.entry[0][1] = source.entry[2][1] * source.entry[0][2] - source.entry[2][2] * source.entry[0][1];
    inverse.entry[0][2] = source.entry[1][2] * source.entry[0][1] - source.entry[1][1] * source.entry[0][2];
    inverse.entry[1][0] = source.entry[1][2] * source.entry[2][0] - source.entry[2][2] * source.entry[1][0];
    inverse.entry[1][1] = source.entry[0][0] * source.entry[2][2] - source.entry[2][0] * source.entry[0][2];
    inverse.entry[1][2] = source.entry[1][0] * source.entry[0][2] - source.entry[1][2] * source.entry[0][0];
    inverse.entry[2][0] = source.entry[2][1] * source.entry[1][0] - source.entry[1][1] * source.entry[2][0];
    inverse.entry[2][1] = source.entry[2][0] * source.entry[0][1] - source.entry[2][1] * source.entry[0][0];
    inverse.entry[2][2] = source.entry[1][1] * source.entry[0][0] - source.entry[1][0] * source.entry[0][1];
    const float determinant = inverse.entry[0][0] * source.entry[0][0] +
        inverse.entry[1][0] * source.entry[0][1] + inverse.entry[2][0] * source.entry[0][2];
    if (std::fabs(determinant) <= kSingularThreshold) {
        return false;
    }
    const float scale = 1.0f / determinant;
    for (std::size_t i = 0; i < 3; ++i) {
        for (std::size_t j = 0; j < 3; ++j) {
            inverse.entry[i][j] *= scale;
        }
    }
    return true;
}
