// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC4BC5.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DXEncodeBC5U, DirectXTex/BC4BC5.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_9_o2.cpp:299 holds the same library text as D3DXEncodeBC5U
// 0x1038fb0 DirectX::D3DXEncodeBC5U
// CI hash: 0x1038fb0 ?D3DXEncodeBC5U@DirectX@@YAXPEAEPEBT__m128@@I@Z
#include "FreeFunction_1038fb0.h"

#include <cstring>

namespace DirectX
{
// Packs the red and green of 16 pixels into two blocks with unsigned end points.
void D3DXEncodeBC5U(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags)
{
    memset(pBC, 0, sizeof(BC4_UNORM) * 2);
    BC4_UNORM* pBCR = reinterpret_cast<BC4_UNORM*>(pBC);
    BC4_UNORM* pBCG = reinterpret_cast<BC4_UNORM*>(pBC + sizeof(BC4_UNORM));
    float theTexelsU[NUM_PIXELS_PER_BLOCK];
    float theTexelsV[NUM_PIXELS_PER_BLOCK];

    for (std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
    {
        XMFLOAT4A clr;
        XMStoreFloat4A(&clr, pColor[i]);
        theTexelsU[i] = clr.x;
        theTexelsV[i] = clr.y;
    }

    FindEndPointsBC4U(theTexelsU, pBCR->red_0, pBCR->red_1);
    FindEndPointsBC4U(theTexelsV, pBCG->red_0, pBCG->red_1);

    FindClosestUNORM(pBCR, theTexelsU);
    FindClosestUNORM(pBCG, theTexelsV);
}
}  // namespace DirectX
