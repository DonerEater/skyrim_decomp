// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp and BC.h; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DXEncodeBC1, OptimizeAlpha, DirectXTex/BC.cpp and BC.h at 8fe9c87, MIT
// 0x1034590 DirectX::D3DXEncodeBC1
// CI hash: 0x1034590 ?D3DXEncodeBC1@DirectX@@YAXPEAEPEBT__m128@@MI@Z
// 0x1035ab0 DirectX::OptimizeAlpha<false>
// CI hash: 0x1035ab0 ??$OptimizeAlpha@$0A@@DirectX@@YAXPEAM0PEBM_K@Z
#include "FreeFunction_1034590.h"

#include <string.h>

namespace DirectX
{
template void OptimizeAlpha<false>(float* pX, float* pY, const float* pPoints, std::size_t cSteps);

// Encodes 16 colours into one BC1 block that keys out pixels by the alpha reference; BC_FLAGS_DITHER_A first rounds and dithers alpha.
void D3DXEncodeBC1(std::uint8_t *pBC, const XMVECTOR *pColor, float alphaRef, std::uint32_t flags)
{

    HDRColorA Color[NUM_PIXELS_PER_BLOCK];

    if (flags & BC_FLAGS_DITHER_A)
    {
        float fError[NUM_PIXELS_PER_BLOCK];
        memset(fError, 0x00, NUM_PIXELS_PER_BLOCK * sizeof(float));

        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            HDRColorA clr;
            XMStoreFloat4( reinterpret_cast<XMFLOAT4*>( &clr ), pColor[i] );

            float fAlph = clr.a + fError[i];

            Color[i].r = clr.r;
            Color[i].g = clr.g;
            Color[i].b = clr.b;
            Color[i].a = (float) static_cast<std::int32_t>(clr.a + fError[i] + 0.5f);

            float fDiff = fAlph - Color[i].a;

            if(3 != (i & 3))
            {
                fError[i + 1] += fDiff * (7.0f / 16.0f);
            }

            if(i < 12)
            {
                if(i & 3)
                    fError[i + 3] += fDiff * (3.0f / 16.0f);

                fError[i + 4] += fDiff * (5.0f / 16.0f);

                if(3 != (i & 3))
                {
                    fError[i + 5] += fDiff * (1.0f / 16.0f);
                }
            }
        }
    }
    else
    {
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            XMStoreFloat4( reinterpret_cast<XMFLOAT4*>( &Color[i] ), pColor[i] );
        }
    }

    auto pBC1 = reinterpret_cast<D3DX_BC1 *>(pBC);
    EncodeBC1(pBC1, Color, true, alphaRef, flags);
}
}  // namespace DirectX
