// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; sibling sources; sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the shape of Setup follows bsshader/ImageSpaceEffectGetHit_1582c10, the inlined steps come from ImageSpaceEffectRefraction_15655b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the inlined steps, declared in reconstruction/bsshader/ImageSpaceEffectRefraction_15655b0.h, which names their sources (MIT; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759 (NiTPrimitiveArray::SetSize)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 (similar body: NiTPrimitiveArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433 (similar body: NiTPrimitiveArray::GetAt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1565cd0 ImageSpaceEffectRadialBlur::Setup
// CI hash: 0x1565cd0 ?Setup@ImageSpaceEffectRadialBlur@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
#include "ImageSpaceEffectRadialBlur_1565cd0.h"

// Sets up the one pass of the radial blur effect with the blur shader that a setting selects.
void ImageSpaceEffectRadialBlur::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(kPassCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(ImageSpaceManager::ISRadialBlur + g_setting20d9128.data.i));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    Function1554150(kFirstPass, shader, param, kOutputTexture);
    effectParams.SetAt(kFirstPass, param);
    Function1554270(kFirstPass, kInputTexture, kNoFlags);
}
