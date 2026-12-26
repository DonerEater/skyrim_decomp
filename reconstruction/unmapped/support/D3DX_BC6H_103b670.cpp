// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC6H.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// DirectX, D3DX_BC6H, EndPointsFit, NBits, EncodeParams, pEP, aEndPts, bTransformed, bIsSigned, Prec0, Prec1, Prec2, Prec3, aBits, n, nb: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp holds the same library text as D3DX_BC6H::EndPointsFit; the text here is from DirectXTex
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: EndPointsFit, NBits, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// 0x103b670 DirectX::D3DX_BC6H::EndPointsFit
// CI hash: 0x103b670 ?EndPointsFit@D3DX_BC6H@DirectX@@CA_NPEBUEncodeParams@12@QEBUINTEndPntPair@2@@Z
#include "D3DX_BC6H_103b670.h"

namespace DirectX
{
// Counts the bits a value needs, with a sign bit when asked.
inline static int NBits(int n, bool bIsSigned)
{
    int nb;
    if(n == 0)
    {
        return 0;    // no bits needed for 0, signed or not
    }
    else if(n > 0)
    {
        for(nb = 0; n; ++nb, n >>= 1);
        return nb + (bIsSigned ? 1 : 0);
    }
    else
    {
        for(nb = 0; n < -1; ++nb, n >>= 1) ;
        return nb + 1;
    }
}

// Says whether the end points of every region fit the precision of the mode.
bool D3DX_BC6H::EndPointsFit(const EncodeParams* pEP, const INTEndPntPair aEndPts[])
{
    const bool bTransformed = ms_aInfo[pEP->uMode].bTransformed;
    const bool bIsSigned = pEP->bSigned;
    const LDRColorA& Prec0 = ms_aInfo[pEP->uMode].RGBAPrec[0][0];
    const LDRColorA& Prec1 = ms_aInfo[pEP->uMode].RGBAPrec[0][1];
    const LDRColorA& Prec2 = ms_aInfo[pEP->uMode].RGBAPrec[1][0];
    const LDRColorA& Prec3 = ms_aInfo[pEP->uMode].RGBAPrec[1][1];

    INTColor aBits[4];
    aBits[0].r = NBits(aEndPts[0].A.r, bIsSigned);
    aBits[0].g = NBits(aEndPts[0].A.g, bIsSigned);
    aBits[0].b = NBits(aEndPts[0].A.b, bIsSigned);
    aBits[1].r = NBits(aEndPts[0].B.r, bTransformed || bIsSigned);
    aBits[1].g = NBits(aEndPts[0].B.g, bTransformed || bIsSigned);
    aBits[1].b = NBits(aEndPts[0].B.b, bTransformed || bIsSigned);
    if (aBits[0].r > Prec0.r || aBits[1].r > Prec1.r ||
        aBits[0].g > Prec0.g || aBits[1].g > Prec1.g ||
        aBits[0].b > Prec0.b || aBits[1].b > Prec1.b)
        return false;

    if (ms_aInfo[pEP->uMode].uPartitions)
    {
        aBits[2].r = NBits(aEndPts[1].A.r, bTransformed || bIsSigned);
        aBits[2].g = NBits(aEndPts[1].A.g, bTransformed || bIsSigned);
        aBits[2].b = NBits(aEndPts[1].A.b, bTransformed || bIsSigned);
        aBits[3].r = NBits(aEndPts[1].B.r, bTransformed || bIsSigned);
        aBits[3].g = NBits(aEndPts[1].B.g, bTransformed || bIsSigned);
        aBits[3].b = NBits(aEndPts[1].B.b, bTransformed || bIsSigned);
        if (aBits[2].r > Prec2.r || aBits[3].r > Prec3.r ||
            aBits[2].g > Prec2.g || aBits[3].g > Prec3.g ||
            aBits[2].b > Prec2.b || aBits[3].b > Prec3.b)
            return false;
    }

    return true;
}
}  // namespace DirectX
