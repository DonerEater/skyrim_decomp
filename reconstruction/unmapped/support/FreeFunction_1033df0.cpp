// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DXDecodeBC2, D3DXDecodeBC3, DecodeBC1, DirectXTex/BC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d55560.cpp:24 holds the same library text as D3DXDecodeBC2; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d55620.cpp:75 holds the same library text as D3DXDecodeBC3; the text here is from DirectXTex
// 0x1033df0 DirectX::D3DXDecodeBC2
// CI hash: 0x1033df0 ?D3DXDecodeBC2@DirectX@@YAXPEAT__m128@@PEBE@Z
// 0x1034120 DirectX::D3DXDecodeBC3
// CI hash: 0x1034120 ?D3DXDecodeBC3@DirectX@@YAXPEAT__m128@@PEBE@Z
#include "FreeFunction_1033df0.h"

#include <DirectXPackedVector.h>

namespace DirectX
{
using namespace PackedVector;

namespace
{
// Turns one colour block into 16 colours; when the first end colour is not above the second, the fourth entry is transparent.
// NOTE: original BC2 and BC3 decoding applies this rule too, where 8fe9c87 passes false for them and skips it; so the
// function has no parameter for that here, and 0x1033df0 and 0x1034120 match with the rule in.
inline static void DecodeBC1( XMVECTOR *pColor, const D3DX_BC1 *pBC )
{
    static_assert( sizeof(D3DX_BC1) == 8, "D3DX_BC1 should be 8 bytes" );

    static XMVECTORF32 s_Scale = { 1.f/31.f, 1.f/63.f, 1.f/31.f, 1.f };

    XMVECTOR clr0 = XMLoadU565( reinterpret_cast<const XMU565*>(&pBC->rgb[0]) );
    XMVECTOR clr1 = XMLoadU565( reinterpret_cast<const XMU565*>(&pBC->rgb[1]) );

    clr0 = XMVectorMultiply( clr0, s_Scale );
    clr1 = XMVectorMultiply( clr1, s_Scale );

    clr0 = XMVectorSwizzle<2, 1, 0, 3>( clr0 );
    clr1 = XMVectorSwizzle<2, 1, 0, 3>( clr1 );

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
}  // namespace

// Decodes a BC2 block into 16 colours: the colour block first, then a 4-bit alpha value for each pixel.
void D3DXDecodeBC2(XMVECTOR *pColor, const std::uint8_t *pBC)
{
    static_assert( sizeof(D3DX_BC2) == 16, "D3DX_BC2 should be 16 bytes" );

    auto pBC2 = reinterpret_cast<const D3DX_BC2 *>(pBC);

    // RGB part
    DecodeBC1(pColor, &pBC2->bc1);

    // 4-bit alpha part
    std::uint32_t dw = pBC2->bitmap[0];

    for(std::size_t i = 0; i < 8; ++i, dw >>= 4)
    {
        pColor[i] = XMVectorSetW( pColor[i], (float) (dw & 0xf) * (1.0f / 15.0f) );
    }

    dw = pBC2->bitmap[1];

    for(std::size_t i = 8; i < NUM_PIXELS_PER_BLOCK; ++i, dw >>= 4)
        pColor[i] = XMVectorSetW( pColor[i], (float) (dw & 0xf) * (1.0f / 15.0f) );
}

// Decodes a BC3 block: the colour block, then alpha, picked by three index bits for each pixel from two end values with six blends when the first is larger, else four blends, 0 and 1.
void D3DXDecodeBC3(XMVECTOR *pColor, const std::uint8_t *pBC)
{
    static_assert( sizeof(D3DX_BC3) == 16, "D3DX_BC3 should be 16 bytes" );

    auto pBC3 = reinterpret_cast<const D3DX_BC3 *>(pBC);

    // RGB part
    DecodeBC1(pColor, &pBC3->bc1);

    // Adaptive 3-bit alpha part
    float fAlpha[8];

    fAlpha[0] = ((float) pBC3->alpha[0]) * (1.0f / 255.0f);
    fAlpha[1] = ((float) pBC3->alpha[1]) * (1.0f / 255.0f);

    if(pBC3->alpha[0] > pBC3->alpha[1])
    {
        for(std::size_t i = 1; i < 7; ++i)
            fAlpha[i + 1] = (fAlpha[0] * (7 - i) + fAlpha[1] * i) * (1.0f / 7.0f);
    }
    else
    {
        for(std::size_t i = 1; i < 5; ++i)
            fAlpha[i + 1] = (fAlpha[0] * (5 - i) + fAlpha[1] * i) * (1.0f / 5.0f);

        fAlpha[6] = 0.0f;
        fAlpha[7] = 1.0f;
    }

    std::uint32_t dw = pBC3->bitmap[0] | (pBC3->bitmap[1] << 8) | (pBC3->bitmap[2] << 16);

    for(std::size_t i = 0; i < 8; ++i, dw >>= 3)
        pColor[i] = XMVectorSetW( pColor[i], fAlpha[dw & 0x7] );

    dw = pBC3->bitmap[3] | (pBC3->bitmap[4] << 8) | (pBC3->bitmap[5] << 16);

    for(std::size_t i = 8; i < NUM_PIXELS_PER_BLOCK; ++i, dw >>= 3)
        pColor[i] = XMVectorSetW( pColor[i], fAlpha[dw & 0x7] );
}
}  // namespace DirectX
