// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; the widths of the constants follow momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Labels: v2
// DirectX, D3DX_BC7, EmitBlock, EncodeParams, pEP, uShape, uRotation, uIndexMode, aEndPts, aIndex, aIndex2, uPartitions, uPBits, uIndexPrec, uIndexPrec2, RGBAPrec, RGBAPrecWithP, uStartBit, uNumEP, aPVote, aCount, ch, ep, idx, aI1, aI2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_0_o2.cpp holds the same library text as D3DX_BC7::EmitBlock; the text here is from DirectXTex, with that file's widths
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: EmitBlock, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// 0x1041a80 DirectX::D3DX_BC7::EmitBlock
// CI hash: 0x1041a80 ?EmitBlock@D3DX_BC7@DirectX@@AEAAXPEBUEncodeParams@12@_K11QEBULDREndPntPair@2@QEB_K3@Z
#include "D3DX_BC7_1041a80.h"

namespace DirectX
{
// Packs the mode, the end points and the indices of one block into its 128 bits.
void D3DX_BC7::EmitBlock(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode,
                         const LDREndPntPair aEndPts[], const std::size_t aIndex[], const std::size_t aIndex2[])
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::size_t uPBits = ms_aInfo[pEP->uMode].uPBits;
    const std::size_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uIndexPrec2 = ms_aInfo[pEP->uMode].uIndexPrec2;
    const LDRColorA RGBAPrec = ms_aInfo[pEP->uMode].RGBAPrec;
    const LDRColorA RGBAPrecWithP = ms_aInfo[pEP->uMode].RGBAPrecWithP;
    std::size_t i;
    std::size_t uStartBit = 0;
    SetBits(uStartBit, pEP->uMode, 0);
    SetBits(uStartBit, 1, 1);
    SetBits(uStartBit, ms_aInfo[pEP->uMode].uRotationBits, static_cast<std::uint8_t>(uRotation));
    SetBits(uStartBit, ms_aInfo[pEP->uMode].uIndexModeBits, static_cast<std::uint8_t>(uIndexMode));
    SetBits(uStartBit, ms_aInfo[pEP->uMode].uPartitionBits, static_cast<std::uint8_t>(uShape));

    if (uPBits)
    {
        const std::size_t uNumEP = (1 + uPartitions) << 1;
        std::uint8_t aPVote[BC7_MAX_REGIONS << 1] = {0, 0, 0, 0, 0, 0};
        std::uint8_t aCount[BC7_MAX_REGIONS << 1] = {0, 0, 0, 0, 0, 0};
        for (std::uint8_t ch = 0; ch < BC7_NUM_CHANNELS; ch++)
        {
            std::uint8_t ep = 0;
            for (i = 0; i <= uPartitions; i++)
            {
                if (RGBAPrec[ch] == RGBAPrecWithP[ch])
                {
                    SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].A[ch]);
                    SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].B[ch]);
                }
                else
                {
                    SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].A[ch] >> 1);
                    SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].B[ch] >> 1);
                    std::size_t idx = ep++ * uPBits / uNumEP;
                    aPVote[idx] += aEndPts[i].A[ch] & 0x01;
                    aCount[idx]++;
                    idx = ep++ * uPBits / uNumEP;
                    aPVote[idx] += aEndPts[i].B[ch] & 0x01;
                    aCount[idx]++;
                }
            }
        }

        for (i = 0; i < uPBits; i++)
        {
            SetBits(uStartBit, 1, aPVote[i] > (aCount[i] >> 1) ? 1 : 0);
        }
    }
    else
    {
        for (std::size_t ch = 0; ch < BC7_NUM_CHANNELS; ch++)
        {
            for (i = 0; i <= uPartitions; i++)
            {
                SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].A[ch]);
                SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].B[ch]);
            }
        }
    }

    const std::size_t* aI1 = uIndexMode ? aIndex2 : aIndex;
    const std::size_t* aI2 = uIndexMode ? aIndex : aIndex2;
    for (i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
    {
        if (IsFixUpOffset(ms_aInfo[pEP->uMode].uPartitions, uShape, i))
            SetBits(uStartBit, uIndexPrec - 1, static_cast<std::uint8_t>(aI1[i]));
        else
            SetBits(uStartBit, uIndexPrec, static_cast<std::uint8_t>(aI1[i]));
    }
    if (uIndexPrec2)
    {
        for (i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
            SetBits(uStartBit, i ? uIndexPrec2 : uIndexPrec2 - 1, static_cast<std::uint8_t>(aI2[i]));
    }
}
}  // namespace DirectX
