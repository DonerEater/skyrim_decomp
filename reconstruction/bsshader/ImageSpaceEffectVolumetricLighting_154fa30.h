// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffectVolumetricLighting_154fa30: EXE_RTTI STANDIN; the class ImageSpaceEffectVolumetricLighting, declared again because the merged declaration has no texture list
// ImageSpaceEffect: from skyrim/magic/ImageSpaceEffect.h, which labels it; ResizeArray: from ImageSpaceEffectRadialBlur_1565b40.h
#pragma once

#include "ImageSpaceEffectRadialBlur_1565b40.h"

class ImageSpaceEffectVolumetricLighting_154fa30 : public ImageSpaceEffect
{
public:
    ImageSpaceEffectVolumetricLighting_154fa30();  // compared: 0x154fa30
    ~ImageSpaceEffectVolumetricLighting_154fa30() override;
};
static_assert(sizeof(ImageSpaceEffectVolumetricLighting_154fa30) == 0x90, "ImageSpaceEffectVolumetricLighting size");
