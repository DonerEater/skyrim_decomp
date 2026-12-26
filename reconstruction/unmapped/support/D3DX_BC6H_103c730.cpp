// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC6H.h, labelled there; the pinned image listing; sibling decompilation code).
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; adapted bodies: DirectX::D3DX_BC6H::OptimizeEndPoints.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x103c730 DirectX::D3DX_BC6H::OptimizeEndPoints
// CI hash: 0x103c730 ?OptimizeEndPoints@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@QEBMQEBUINTEndPntPair@2@QEAU42@@Z
// Adapted bodies: DirectX::D3DX_BC6H::OptimizeEndPoints, from DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT.
// D3DX_BC6H::OptimizeEndPoints: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports D3DX_BC6H::OptimizeEndPoints as similar to src/f4staging/f4blk_141d50000_d_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp (CC0-1.0)
#include "D3DX_BC6H_103c730.h"

#include <algorithm>
#include <cstring>
#include <utility>

namespace DirectX
{

// OptimizeEndPoints of the block compressor.
void D3DX_BC6H::OptimizeEndPoints(const EncodeParams* pEP, const float aOrgErr[], const INTEndPntPair aOrgEndPts[], INTEndPntPair aOptEndPts[]) const
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    INTColor aPixels[NUM_PIXELS_PER_BLOCK];

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        // collect the pixels in the region
        std::size_t np = 0;
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            if(g_aPartitionTable[p][pEP->uShape][i] == p)
            {
                aPixels[np++] = pEP->aIPixels[i];
            }
        }

        OptimizeOne(pEP, aPixels, np, aOrgErr[p], aOrgEndPts[p], aOptEndPts[p]);
    }
}

}  // namespace DirectX
