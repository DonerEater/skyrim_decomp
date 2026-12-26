// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and public Fallout: New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_b_o2.cpp:6
// 0x40e770 Moon40e770::ClearTextures
// CI hash: 0x40e770 ?ClearTextures@Moon40e770@@QEAAXXZ
// Adapted bodies: Moon40e770::ClearTextures (the sibling source above)
#include "Moon40e770.h"

// Clears the textures of the moon and of its shadow. guess: the shared string that
// becomes their name is the empty one.
void Moon40e770::ClearTextures()
{
    ShaderProperty40e770* const moonProperty = moonMesh->shaderProperty;
    if (moonProperty)
    {
        SkyShaderProperty40e770* const moon = AsSkyProperty40e770(moonProperty);
        if (moon)
        {
            moon->baseTexture = nullptr;
            moon->textureName.Copy(g_fixedString331d820);
        }
    }

    ShaderProperty40e770* const shadowProperty = shadowMesh->shaderProperty;
    if (shadowProperty)
    {
        SkyShaderProperty40e770* const shadow = AsSkyProperty40e770(shadowProperty);
        if (shadow)
        {
            shadow->baseTexture = nullptr;
            shadow->textureName.Copy(g_fixedString331d820);
        }
    }
}
