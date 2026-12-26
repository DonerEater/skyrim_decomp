// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSLightingShaderMaterialBase.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; the base class is the shared BSLightingShaderMaterialBase header's
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialParallax, GetTextures, heightTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_textures and the std::uint32_t return: OBSERVED; the community header declares GetTextures without parameters and with a void return
#pragma once
#include "BSLightingShaderMaterialBase.h"

class BSLightingShaderMaterialParallax : public BSLightingShaderMaterialBase
{
public:
    // Hides the shared header's parameterless slot 0B; the accepted units of the sibling materials declare it the same way.
    std::uint32_t GetTextures(NiSourceTexture** a_textures);

    NiPointer<NiSourceTexture> heightTexture;  // A0
};
static_assert(sizeof(BSLightingShaderMaterialParallax) == 0xA8, "BSLightingShaderMaterialParallax size");
