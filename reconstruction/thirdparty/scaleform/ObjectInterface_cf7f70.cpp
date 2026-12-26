// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the sources named under "Adapted bodies", corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420c0000_f_gs.cpp:4
// 0xcf7f70 GFxValue::ObjectInterface::SetDisplayMatrix
// Adapted bodies: SetDisplayMatrix and the GeometryRecord constructor from the sibling source (CC0-1.0); the GMatrix2D constructor and SetMatrix in GFxSprite_d658f0.h from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// kTwipsPerPixel, kFullScale, kHalfTurnDegrees, kPi, character, matrix, geometry: GUESS(low)
#include "ObjectInterface_cf7f70.h"

namespace
{
constexpr float  kTwipsPerPixel = 20.0f;
constexpr double kFullScale = 100.0;
constexpr double kHalfTurnDegrees = 180.0;
constexpr double kPi = 3.14159265358979323846;
}

// Gives the character a_data stands for a new transform, and brings the position, scale and rotation
// that scripts see in line with it. Fails without a character or when the matrix is not finite.
bool GFxValue::ObjectInterface::SetDisplayMatrix(void* a_data, const GMatrix2D& a_matrix)
{
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    if (!a_matrix.IsValid()) {
        return false;
    }

    GMatrix2D matrix(a_matrix);
    matrix.data[0][2] *= kTwipsPerPixel;
    matrix.data[1][2] *= kTwipsPerPixel;
    character->matrix.SetMatrix(matrix);

    GeometryRecord geometry;
    character->GetGeometryd33ab0(geometry);
    geometry.x = static_cast<std::int32_t>(a_matrix.GetXd03900());
    geometry.y = static_cast<std::int32_t>(a_matrix.GetYd03930());
    geometry.xScale = a_matrix.GetXScaled03910() * kFullScale;
    geometry.yScale = a_matrix.GetYScaled03940() * kFullScale;
    geometry.rotation = a_matrix.GetRotationd038e0() * kHalfTurnDegrees / kPi;
    character->StoreGeometryd375c0(geometry);
    return true;
}
