// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118fec0 Function118fec0
// Adapted bodies: none
#include "FreeFunction_118fec0.h"

// Keeps a copy of the transformation.
void Function118fec0(Renderer118fec0* a_renderer, const Matrix2D118fec0* a_matrix)
{
    a_renderer->transform.sx = a_matrix->sx;
    a_renderer->transform.shx = a_matrix->shx;
    a_renderer->transform.tx = a_matrix->tx;
    a_renderer->transform.shy = a_matrix->shy;
    a_renderer->transform.sy = a_matrix->sy;
    a_renderer->transform.ty = a_matrix->ty;
}
