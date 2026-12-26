// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSLightingShaderMaterialBase.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; the body follows the accepted BSLightingShaderMaterialParallaxOcc::GetTextures
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15260f0 BSLightingShaderMaterialParallax::GetTextures
// CI hash: 0x15260f0 ?GetTextures@BSLightingShaderMaterialParallax@@QEAAIPEAPEAVNiSourceTexture@@@Z
// Adapted bodies: none
// count: GUESS(low)
#include "BSLightingShaderMaterialParallax_15260f0.h"

// Fills the caller's array with the textures this material holds and returns how many there are.
std::uint32_t BSLightingShaderMaterialParallax::GetTextures(NiSourceTexture** a_textures)
{
    std::uint32_t count = 0;
    if (diffuseTexture) {
        a_textures[count++] = diffuseTexture._ptr;
    }
    if (normalTexture) {
        a_textures[count++] = normalTexture._ptr;
    }
    if (rimSoftLightingTexture) {
        a_textures[count++] = rimSoftLightingTexture._ptr;
    }
    if (specularBackLightingTexture) {
        a_textures[count++] = specularBackLightingTexture._ptr;
    }
    if (heightTexture) {
        a_textures[count] = heightTexture._ptr;
        return count + 1;
    }
    return count;
}
