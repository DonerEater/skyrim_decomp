// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC6H.h, labelled there; the pinned image listing; sibling decompilation code).
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; adapted bodies: DirectX::D3DX_BC6H::GeneratePaletteUnquantized.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x103de60 DirectX::D3DX_BC6H::GeneratePaletteUnquantized
// CI hash: 0x103de60 ?GeneratePaletteUnquantized@D3DX_BC6H@DirectX@@CAXPEBUEncodeParams@12@_KQEAVINTColor@2@@Z
// Adapted bodies: DirectX::D3DX_BC6H::GeneratePaletteUnquantized, from DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT.
// D3DX_BC6H::GeneratePaletteUnquantized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports D3DX_BC6H::GeneratePaletteUnquantized as similar to src/f4global/f4g_141d5dd00.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5dd00.cpp (CC0-1.0)
#include "D3DX_BC6H_103de60.h"

#include <algorithm>
#include <cstring>
#include <utility>

namespace DirectX
{

// GeneratePaletteUnquantized of the block compressor.
void D3DX_BC6H::GeneratePaletteUnquantized(const EncodeParams* pEP, std::size_t uRegion, INTColor aPalette[])
{
    const INTEndPntPair& endPts = pEP->aUnqEndPts[pEP->uShape][uRegion];
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;

    const int* aWeights = nullptr;
    switch(uIndexPrec)
    {
    case 3: aWeights = g_aWeights3; break;
    case 4: aWeights = g_aWeights4; break;
    default:
        for(std::size_t i = 0; i < uNumIndices; ++i)
        {
            aPalette[i] = INTColor(0,0,0);
        }
        return;
    }

    for(std::size_t i = 0; i < uNumIndices; ++i)
    {
        aPalette[i].r = (endPts.A.r * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.r * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
        aPalette[i].g = (endPts.A.g * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.g * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
        aPalette[i].b = (endPts.A.b * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.b * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
    }
}

}  // namespace DirectX
