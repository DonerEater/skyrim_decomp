// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and public Fallout: New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_b_o2.cpp:6
// 0x41ca70 Sun41ca70::ClearTextures
// CI hash: 0x41ca70 ?ClearTextures@Sun41ca70@@QEAAXXZ
// Adapted bodies: Sun41ca70::ClearTextures (the sibling source above)
#include "Sun41ca70.h"

// Clears the textures of the sun and of its glare. guess: the shared string that
// becomes their name is the empty one.
void Sun41ca70::ClearTextures()
{
    ShaderProperty40e770* const sunProperty = sunBase->shaderProperty;
    if (sunProperty)
    {
        SkyShaderProperty40e770* const sun = AsSkyProperty40e770(sunProperty);
        if (sun)
        {
            sun->baseTexture = nullptr;
            sun->textureName.Copy(g_fixedString331d820);
        }
    }

    ShaderProperty40e770* const glareProperty = sunGlare->shaderProperty;
    if (glareProperty)
    {
        SkyShaderProperty40e770* const glare = AsSkyProperty40e770(glareProperty);
        if (glare)
        {
            glare->baseTexture = nullptr;
            glare->textureName.Copy(g_fixedString331d820);
        }
    }
}
