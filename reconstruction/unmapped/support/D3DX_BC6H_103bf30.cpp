// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC6H.h, labelled there; sibling decompilation; the pinned image listing).
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; adapted bodies: DirectX::D3DX_BC6H::PerturbOne.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x103bf30 DirectX::D3DX_BC6H::PerturbOne
// CI hash: 0x103bf30 ?PerturbOne@D3DX_BC6H@DirectX@@AEBAMPEBUEncodeParams@12@QEBVINTColor@2@_KEAEBUINTEndPntPair@2@AEAU52@MH@Z
// Adapted bodies: DirectX::D3DX_BC6H::PerturbOne, from DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp holds the same library text as D3DX_BC6H::PerturbOne; the text here is from DirectXTex.
#include "D3DX_BC6H_103bf30.h"

#include <cfloat>

namespace DirectX
{

// Steps one channel of one end point while the error falls.
float D3DX_BC6H::PerturbOne(const EncodeParams* pEP, const INTColor aColors[], std::size_t np, std::uint8_t ch,
                            const INTEndPntPair& oldEndPts, INTEndPntPair& newEndPts, float fOldErr, int do_b) const
{
    std::uint8_t uPrec;
    switch(ch)
    {
    case 0: uPrec = ms_aInfo[pEP->uMode].RGBAPrec[0][0].r; break;
    case 1: uPrec = ms_aInfo[pEP->uMode].RGBAPrec[0][0].g; break;
    case 2: uPrec = ms_aInfo[pEP->uMode].RGBAPrec[0][0].b; break;
    default: newEndPts = oldEndPts; return FLT_MAX;
    }
    INTEndPntPair tmpEndPts;
    float fMinErr = fOldErr;
    int beststep = 0;

    // copy real endpoints so we can perturb them
    tmpEndPts = newEndPts = oldEndPts;

    // do a logarithmic search for the best error for this endpoint (which)
    for(int step = 1 << (uPrec-1); step; step >>= 1)
    {
        bool bImproved = false;
        for(int sign = -1; sign <= 1; sign += 2)
        {
            if(do_b == 0)
            {
                tmpEndPts.A[ch] = newEndPts.A[ch] + sign * step;
                if(tmpEndPts.A[ch] < 0 || tmpEndPts.A[ch] >= (1 << uPrec))
                    continue;
            }
            else
            {
                tmpEndPts.B[ch] = newEndPts.B[ch] + sign * step;
                if(tmpEndPts.B[ch] < 0 || tmpEndPts.B[ch] >= (1 << uPrec))
                    continue;
            }

            float fErr = MapColorsQuantized(pEP, aColors, np, tmpEndPts);

            if(fErr < fMinErr)
            {
                bImproved = true;
                fMinErr = fErr;
                beststep = sign * step;
            }
        }
        // if this was an improvement, move the endpoint and continue search from there
        if(bImproved)
        {
            if(do_b == 0)
                newEndPts.A[ch] += beststep;
            else
                newEndPts.B[ch] += beststep;
        }
    }
    return fMinErr;
}

}  // namespace DirectX
