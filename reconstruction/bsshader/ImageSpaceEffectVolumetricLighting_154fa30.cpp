// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the resize is the one of this author's ImageSpaceEffectRadialBlur_1565b40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154fa30 ImageSpaceEffectVolumetricLighting_154fa30::ImageSpaceEffectVolumetricLighting_154fa30
// CI hash: 0x154fa30 ??0ImageSpaceEffectVolumetricLighting_154fa30@@QEAA@XZ
// Adapted bodies: none here; the included ResizeArray is adapted, as its header and unit say.
#include "ImageSpaceEffectVolumetricLighting_154fa30.h"

// The effect works with three textures.
ImageSpaceEffectVolumetricLighting_154fa30::ImageSpaceEffectVolumetricLighting_154fa30()
{
    ResizeArray(effectTextures, 3);
}
