// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118ff00 Function118ff00
// Adapted bodies: none
#include "FreeFunction_118ff00.h"

// Keeps a copy of the transformation.
void Function118ff00(Renderer118ff00* a_renderer, const Matrix3D118ff00* a_matrix)
{
    a_renderer->transform = *a_matrix;
}
