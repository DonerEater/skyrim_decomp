// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// DirectX, D3DX_BC7, MapColors, EncodeParams, pEP, aColors, np, uIndexMode, endPts, fMinErr, uIndexPrec, uIndexPrec2, aPalette, fTotalErr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d61e60.cpp holds the same library text as D3DX_BC7::MapColors; the text here is from DirectXTex
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: MapColors, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// 0x10430c0 DirectX::D3DX_BC7::MapColors
// CI hash: 0x10430c0 ?MapColors@D3DX_BC7@DirectX@@AEBAMPEBUEncodeParams@12@QEBVLDRColorA@2@_K2AEBULDREndPntPair@2@M@Z
#include "D3DX_BC7_10430c0.h"

#include <cfloat>

namespace DirectX
{
// Sums the error of the colours against the palette of the end points, stopping once it passes the limit.
float D3DX_BC7::MapColors(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode,
                          const LDREndPntPair& endPts, float fMinErr) const
{
    const std::uint8_t uIndexPrec = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec2 : ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uIndexPrec2 = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec : ms_aInfo[pEP->uMode].uIndexPrec2;
    LDRColorA aPalette[BC7_MAX_INDICES];
    float fTotalErr = 0;

    GeneratePaletteQuantized(pEP, uIndexMode, endPts, aPalette);
    for (std::size_t i = 0; i < np; ++i)
    {
        fTotalErr += ComputeError(aColors[i], aPalette, uIndexPrec, uIndexPrec2);
        if (fTotalErr > fMinErr)  // check for early exit
        {
            fTotalErr = FLT_MAX;
            break;
        }
    }

    return fTotalErr;
}
}  // namespace DirectX
