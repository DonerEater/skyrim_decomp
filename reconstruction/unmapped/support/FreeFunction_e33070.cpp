// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe33070 Functione33070
// Adapted bodies: none
#include "FreeFunction_e33070.h"

// Translates a 2D matrix by the rectangle origin and clamps oversized bounds with a scale factor.
void Functione33070(Matrix2D_e33070* a_matrix, const RectF_e33070* a_srcRect, RectF_e33070* a_dstRect)
{
    float y = a_srcRect->top;
    float x = a_srcRect->left;
    a_matrix->m[0][2] += a_matrix->m[0][1] * y + a_matrix->m[0][0] * x;
    a_matrix->m[1][2] += a_matrix->m[1][0] * x + a_matrix->m[1][1] * y;

    float scaleY = 1.0f;
    float scaleX = 1.0f;

    float width = a_srcRect->right - a_srcRect->left;
    if (width > kMaxExtent_e33070) {
        scaleX = width / kMaxExtent_e33070;
        width = kMaxExtent_e33070;
    }

    float height = a_srcRect->bottom - a_srcRect->top;
    if (height > kMaxExtent_e33070) {
        scaleY = height / kMaxExtent_e33070;
        height = kMaxExtent_e33070;
    }

    Matrix2D_e33070 scaleMat;
    scaleMat.m[0][0] = scaleX;
    scaleMat.m[0][1] = 0.0f;
    scaleMat.m[0][2] = 0.0f;
    scaleMat.m[1][0] = 0.0f;
    scaleMat.m[1][1] = scaleY;
    scaleMat.m[1][2] = 0.0f;

    a_matrix->Prepend(scaleMat);
    a_dstRect->SetRect(0.0f, 0.0f, width, height);
}
