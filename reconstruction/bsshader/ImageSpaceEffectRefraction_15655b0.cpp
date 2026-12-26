// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers; sibling sources; sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the constant groups, the element store and the shape of Setup follow bsshader/ImageSpaceEffectGetHit_1582c10, NiTPrimitiveArray::SetSize follows unmapped/support/FreeFunction_150b8f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ImageSpaceShaderParam::ResizeConstantGroup and NiTPrimitiveArray::SetAt, from reconstruction/bsshader/ImageSpaceEffectGetHit_1582c10.h (MIT); NiTPrimitiveArray::SetSize, from reconstruction/unmapped/support/FreeFunction_150b8f0.cpp (CC0-1.0), shaped like the fnv_decomp body cited below; the f3_decomp lines are cited for a resemblance only.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759 (NiTPrimitiveArray::SetSize)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205 (similar body: NiTPrimitiveArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433 (similar body: NiTPrimitiveArray::GetAt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15655b0 ImageSpaceEffectRefraction::Setup
// CI hash: 0x15655b0 ?Setup@ImageSpaceEffectRefraction@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
#include "ImageSpaceEffectRefraction_15655b0.h"

// Sets up the one pass of the refraction effect: new shader parameters with room for the shader's constants, two
// textures as its input and the output texture. The effect's own texture gets its render target, and one flag is cleared.
void ImageSpaceEffectRefraction::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(kPassCount);
    effectTextures.SetSize(kTextureCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(ImageSpaceManager::ISRefraction));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(kFirstPass, param);
    Function1554310(kFirstPass, kInputTexture, kSecondTexture, kRefractionInputFlags, kNoFlags);
    Function1554150(kFirstPass, shader, param, kOutputTexture);

    unk90.SetRenderTarget(kRefractionRenderTarget);
    g_refractionFlag1 = false;
}
