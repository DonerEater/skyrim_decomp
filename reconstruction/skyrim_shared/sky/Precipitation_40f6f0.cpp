// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling bodies through gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the platform's DirectXMath header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x40f6f0 Precipitation_40f6f0::RenderOcclusion
// Adapted bodies: none.
#include "Precipitation_40f6f0.h"

namespace
{
    constexpr std::int32_t kMainDepthTarget = 10;  // guess
    constexpr std::int32_t kNoTarget = -1;
    constexpr std::uint32_t kTargetMode = 3;  // guess
}

// Renders the view of the occlusion camera, after storing into a_target the offset of the camera the owner
// holds (guess: the main camera) from it, multiplied by a fixed matrix.
void Precipitation_40f6f0::RenderOcclusion(ShaderConstants_40f6f0* a_target)
{
    g_renderer_3331f40.Renderer_Lock();
    g_cameraState_33363a0.SetCameraData(occlusionData.camera, 0);
    const NiPointer<Camera_40f6f0> eye = g_cameraOwner_3230740->camera128;
    const NiPoint3& to = eye->translateA0;
    const NiPoint3& from = occlusionData.camera->translateA0;
    const DirectX::XMMATRIX translation = DirectX::XMMatrixTranslation(to.x - from.x, to.y - from.y, to.z - from.z);
    const DirectX::XMMATRIX product = Multiply_410600(translation, g_matrix_20d0030);
    // The constant buffer need not be 16-byte aligned, so the product is copied in row by row.
    _mm_storeu_ps(&a_target->matrixED0.m[0][0], product.r[0]);  // first row of the shifted view
    _mm_storeu_ps(&a_target->matrixED0.m[1][0], product.r[1]);  // second row of the shifted view
    _mm_storeu_ps(&a_target->matrixED0.m[2][0], product.r[2]);  // third row of the shifted view
    _mm_storeu_ps(&a_target->matrixED0.m[3][0], product.r[3]);  // fourth row of the shifted view
    g_renderTargets_3335600.SetDepthStencilRenderTarget(kMainDepthTarget, 0, 0, false);
    g_renderTargets_3335600.SetRenderTarget(0, kNoTarget, kTargetMode, true);
    occlusionData.camera->RenderCameraView(occlusionData.accumulator, 0);
    occlusionData.accumulator->RenderFirstPersonView_End(false);
    occlusionData.accumulator->ResetAccumulatorState();
    g_renderer_3331f40.Renderer_Unlock();
}
