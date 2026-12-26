// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione33070, kMaxExtent_e33070, RectF_e33070, Matrix2D_e33070, left, top, right, bottom, SetRect, m, Prepend: GUESS(low)
#pragma once

#include <cstdint>

constexpr float kMaxExtent_e33070 = 32767.0f;

struct RectF_e33070
{
    float left;
    float top;
    float right;
    float bottom;

    void SetRect(float a_x, float a_y, float a_w, float a_h)
    {
        left = a_x;
        top = a_y;
        right = a_w + a_x;
        bottom = a_h + a_y;
    }
};

struct Matrix2D_e33070
{
    float m[2][3];

    void Prepend(const Matrix2D_e33070& a_other);
};

void Functione33070(Matrix2D_e33070* a_matrix, const RectF_e33070* a_srcRect, RectF_e33070* a_dstRect);  // compared: 0xe33070
