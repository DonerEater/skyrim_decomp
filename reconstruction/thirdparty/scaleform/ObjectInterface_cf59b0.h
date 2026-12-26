// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GetDisplayMatrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectInterface_cf59b0, MovieRoot_cf59b0, Matrix_cf59b0, m, Character_cf59b0, unk00, matrix, ResolveCharacter_d37030, g_unk_20cce10, movieRoot, data, result, source, character: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct MovieRoot_cf59b0;

struct Matrix_cf59b0
{
    float m[4][4];
};

struct Character_cf59b0
{
    std::uint8_t unk00[0x70];  // 00
    Matrix_cf59b0* matrix;     // 70
};

extern const Matrix_cf59b0 g_unk_20cce10;

Character_cf59b0* ResolveCharacter_d37030(void* data, MovieRoot_cf59b0* movieRoot);

struct ObjectInterface_cf59b0
{
    bool GetDisplayMatrix(void* data, Matrix_cf59b0* result) const;  // compared: 0xcf59b0

    MovieRoot_cf59b0* movieRoot;  // 00
};
