// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the resize follows the merged ImageSpaceEffectNoise_1585440.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1565b40 ImageSpaceEffectRadialBlur_1565b40::ImageSpaceEffectRadialBlur_1565b40
// CI hash: 0x1565b40 ??0ImageSpaceEffectRadialBlur_1565b40@@QEAA@XZ
// Adapted bodies: ResizeArray, from NiTPrimitiveArray::SetSize in reconstruction/bsshader/ImageSpaceEffectNoise_1585440.h.
#include "ImageSpaceEffectRadialBlur_1565b40.h"

// The effect works with two textures.
ImageSpaceEffectRadialBlur_1565b40::ImageSpaceEffectRadialBlur_1565b40()
{
    ResizeArray(effectTextures, 2);
}
