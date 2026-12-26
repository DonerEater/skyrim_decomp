// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; sibling sources and sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the body follows the inline copy in bsshader/ImageSpaceEffectGetHit_1582c10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ImageSpaceShaderParam::ResizeConstantGroup, from reconstruction/bsshader/ImageSpaceEffectGetHit_1582c10.h (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150b630 ImageSpaceShaderParam::ResizeConstantGroup
// CI hash: 0x150b630 ?ResizeConstantGroup@ImageSpaceShaderParam@@QEAAXHH@Z
#include "ImageSpaceShaderParam_150b630.h"

// Frees both constant groups, then allocates each one again with four floats per constant when its count is above zero.
void ImageSpaceShaderParam::ResizeConstantGroup(std::int32_t a_vertexCount, std::int32_t a_pixelCount)
{
    AutoMemContext context(kConstantGroupContext);
    delete[] vertexConstantGroup;
    delete[] pixelConstantGroup;
    if (a_vertexCount > 0) {
        vertexConstantGroup = new float[4 * a_vertexCount];
        vertexConstantGroupSize = a_vertexCount;
    }
    if (a_pixelCount > 0) {
        pixelConstantGroup = new float[4 * a_pixelCount];
        pixelConstantGroupSize = a_pixelCount;
    }
}
