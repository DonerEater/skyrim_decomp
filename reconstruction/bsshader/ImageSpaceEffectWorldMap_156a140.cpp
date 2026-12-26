// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; sibling sources; sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the shape of Setup follows bsshader/ImageSpaceEffectGetHit_1582c10, the inlined steps come from ImageSpaceEffectRefraction_15655b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inlined steps, declared in reconstruction/bsshader/ImageSpaceEffectRefraction_15655b0.h, which names their sources (MIT; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759 (NiTPrimitiveArray::SetSize)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 (similar body: NiTPrimitiveArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433 (similar body: NiTPrimitiveArray::GetAt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156a140 ImageSpaceEffectWorldMap::Setup
// CI hash: 0x156a140 ?Setup@ImageSpaceEffectWorldMap@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
#include "ImageSpaceEffectWorldMap_156a140.h"

// Sets up the one pass of the world map effect. A setting selects the shader, which is made active; the last texture
// slot gets a new, empty texture object.
void ImageSpaceEffectWorldMap::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(kPassCount);
    effectTextures.SetSize(kTextureCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(g_setting20d91a8.data.b ? ImageSpaceManager::ISWorldMapNoSkyBlur : ImageSpaceManager::ISWorldMap));
    shader->active = true;
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(kFirstPass, param);
    Function1554310(kFirstPass, kInputTexture, kSecondTexture, kNoFlags, kNoFlags);
    Function1554150(kFirstPass, shader, param, kOutputTexture);
    Function1554640(kSecondTexture, new ImageSpaceTexture(), kNoFlags);
}
