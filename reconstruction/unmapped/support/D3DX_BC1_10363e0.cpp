// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp; debug checks are left out.
// clr0, clr1, dw, fAlpha, i, pBC2, pBC3, s_Scale: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// clr2, clr3: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DecodeBC1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d57f00.cpp holds the same library text as DecodeBC1; the text here is from DirectXTex
// DecodeBC1, pColor, pBC, clr0, clr1, clr2, clr3, dw, i, s_Scale: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::DecodeBC1, DirectXTex/BC.cpp at 8fe9c87, MIT
// 0x10363e0 DirectX::DecodeBC1
// CI hash: 0x10363e0 ?DecodeBC1@DirectX@@YAXPEAT__m128@@PEBUD3DX_BC1@1@@Z
#include "D3DX_BC1_10363e0.h"

#include <DirectXPackedVector.h>

namespace DirectX
{
using namespace PackedVector;

// Turns one colour block into 16 colours; when the first end colour is not above the second, the fourth entry is transparent.
void DecodeBC1(XMVECTOR *pColor, const D3DX_BC1 *pBC )
{
    static_assert( sizeof(D3DX_BC1) == 8, "D3DX_BC1 should be 8 bytes" );

    static XMVECTORF32 s_Scale = { 1.f/31.f, 1.f/63.f, 1.f/31.f, 1.f };

    XMVECTOR clr0 = XMLoadU565( reinterpret_cast<const XMU565*>(&pBC->rgb[0]) );
    XMVECTOR clr1 = XMLoadU565( reinterpret_cast<const XMU565*>(&pBC->rgb[1]) );

    clr0 = XMVectorMultiply( clr0, s_Scale );
    clr1 = XMVectorMultiply( clr1, s_Scale );

    clr0 = XMVectorSwizzle( clr0, 2, 1, 0, 3 );
    clr1 = XMVectorSwizzle( clr1, 2, 1, 0, 3 );

    clr0 = XMVectorSelect( g_XMIdentityR3, clr0, g_XMSelect1110 );
    clr1 = XMVectorSelect( g_XMIdentityR3, clr1, g_XMSelect1110 );

    XMVECTOR clr2, clr3;
    if ( pBC->rgb[0] <= pBC->rgb[1] )
    {
        clr2 = XMVectorLerp( clr0, clr1, 0.5f );
        clr3 = XMVectorZero();  // Alpha of 0
    }
    else
    {
        clr2 = XMVectorLerp( clr0, clr1, 1.f/3.f );
        clr3 = XMVectorLerp( clr0, clr1, 2.f/3.f );
    }

    std::uint32_t dw = pBC->bitmap;

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i, dw >>= 2)
    {
        switch(dw & 3)
        {
        case 0: pColor[i] = clr0; break;
        case 1: pColor[i] = clr1; break;
        case 2: pColor[i] = clr2; break;

        case 3:
        default: pColor[i] = clr3; break;
        }
    }
}
}  // namespace DirectX
