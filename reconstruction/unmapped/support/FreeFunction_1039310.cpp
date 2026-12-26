// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through FreeFunction_1039310.h and FreeFunction_1034590.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC4BC5.cpp and BC.h; FindEndPointsBC4U, FindEndPointsBC4S, FindClosestUNORM and FindClosestSNORM, file-local upstream, are given external linkage; FloatToSNorm stays static; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::BC4_SNORM::DecodeFromIndex, FindEndPointsBC4U, FindEndPointsBC4S, FindClosestUNORM, FindClosestSNORM, OptimizeAlpha, FloatToSNorm, DirectXTex/BC4BC5.cpp and BC.h at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d59510.cpp:10 holds the same library text as BC4_UNORM::R, BC4_UNORM::DecodeFromIndex, BC4_UNORM::GetIndex; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_a_f2.cpp:16 holds the same library text as BC4_UNORM::SetIndex, BC4_SNORM::SetIndex; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_f2.cpp:28 holds the same library text as BC4_SNORM::DecodeFromIndex; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_9_o2.cpp:78 holds the same library text as BC4_SNORM::GetIndex; the text here is from DirectXTex
// 0x1039310 DirectX::OptimizeAlpha<true>
// CI hash: 0x1039310 ??$OptimizeAlpha@$00@DirectX@@YAXPEAM0PEBM_K@Z
// 0x1039c40 DirectX::BC4_SNORM::DecodeFromIndex
// CI hash: 0x1039c40 ?DecodeFromIndex@BC4_SNORM@DirectX@@QEBAM_K@Z
// 0x1039e70 DirectX::FindClosestSNORM
// CI hash: 0x1039e70 ?FindClosestSNORM@DirectX@@YAXPEAUBC4_SNORM@1@QEBM@Z
// 0x103a170 DirectX::FindClosestUNORM
// CI hash: 0x103a170 ?FindClosestUNORM@DirectX@@YAXPEAUBC4_UNORM@1@QEBM@Z
// 0x103a490 DirectX::FindEndPointsBC4S
// CI hash: 0x103a490 ?FindEndPointsBC4S@DirectX@@YAXQEBMAEAC1@Z
// 0x103a7d0 DirectX::FindEndPointsBC4U
// CI hash: 0x103a7d0 ?FindEndPointsBC4U@DirectX@@YAXQEBMAEAE1@Z
#include "FreeFunction_1039310.h"
#include "FreeFunction_1034590.h"

#include <cfloat>
#include <math.h>

namespace DirectX
{
// Clamps fVal to [-1, 1], turns NaN into 0, and rounds it to a signed 8-bit value.
static void inline FloatToSNorm( float fVal, std::int8_t *piSNorm )
{
    const std::uint32_t dwMostNeg = ( 1 << ( 8 * sizeof( std::int8_t ) - 1 ) );

    if( _isnan( fVal ) )
        fVal = 0;
    else
        if( fVal > 1 )
            fVal = 1;    // Clamp to 1
        else
            if( fVal < -1 )
                fVal = -1;    // Clamp to -1

    fVal = fVal * (std::int8_t) ( dwMostNeg - 1 );

    if( fVal >= 0 )
        fVal += .5f;
    else
        fVal -= .5f;

    *piSNorm = (std::int8_t) (fVal);
}

// Picks the two end values of an unsigned BC4 block from 16 texels, ordered for the six-value form when a texel is 0 or 1.
void FindEndPointsBC4U( const float theTexelsU[], std::uint8_t &endpointU_0, std::uint8_t &endpointU_1)
{
    // The boundary of codec for signed/unsigned format
    float MIN_NORM;
    float MAX_NORM = 1.0f;
    std::int8_t iStart, iEnd;
    std::size_t i;

    MIN_NORM = 0.0f;

    // Find max/min of input texels
    float fBlockMax = theTexelsU[0];
    float fBlockMin = theTexelsU[0];
    for (i = 0; i < BLOCK_SIZE; ++i)
    {
        if (theTexelsU[i]<fBlockMin)
        {
            fBlockMin = theTexelsU[i];
        }
        else if (theTexelsU[i]>fBlockMax)
        {
            fBlockMax = theTexelsU[i];
        }
    }

    //  If there are boundary values in input texels, Should use 4 block-codec to guarantee
    //  the exact code of the boundary values.
    bool bUsing4BlockCodec = ( MIN_NORM == fBlockMin || MAX_NORM == fBlockMax );

    // Using Optimize
    float fStart, fEnd;

    if (!bUsing4BlockCodec)
    {
        OptimizeAlpha<false>(&fStart, &fEnd, theTexelsU, 8);

        iStart = (std::uint8_t) (fStart * 255.0f);
        iEnd   = (std::uint8_t) (fEnd   * 255.0f);

        endpointU_0 = iEnd;
        endpointU_1 = iStart;
    }
    else
    {
        OptimizeAlpha<false>(&fStart, &fEnd, theTexelsU, 6);

        iStart = (std::uint8_t) (fStart * 255.0f);
        iEnd   = (std::uint8_t) (fEnd   * 255.0f);

        endpointU_1 = iEnd;
        endpointU_0 = iStart;
    }
}

// The same for a signed block, whose limits are -1 and 1.
void FindEndPointsBC4S(const float theTexelsU[], std::int8_t &endpointU_0, std::int8_t &endpointU_1)
{
    //  The boundary of codec for signed/unsigned format
    float MIN_NORM;
    float MAX_NORM = 1.0f;
    std::int8_t iStart, iEnd;
    std::size_t i;

    MIN_NORM = -1.0f;

    // Find max/min of input texels
    float fBlockMax = theTexelsU[0];
    float fBlockMin = theTexelsU[0];
    for (i = 0; i < BLOCK_SIZE; ++i)
    {
        if (theTexelsU[i]<fBlockMin)
        {
            fBlockMin = theTexelsU[i];
        }
        else if (theTexelsU[i]>fBlockMax)
        {
            fBlockMax = theTexelsU[i];
        }
    }

    //  If there are boundary values in input texels, Should use 4 block-codec to guarantee
    //  the exact code of the boundary values.
    bool bUsing4BlockCodec = ( MIN_NORM == fBlockMin || MAX_NORM == fBlockMax );

    // Using Optimize
    float fStart, fEnd;

    if (!bUsing4BlockCodec)
    {
        OptimizeAlpha<true>(&fStart, &fEnd, theTexelsU, 8);

        FloatToSNorm(fStart, &iStart);
        FloatToSNorm(fEnd, &iEnd);

        endpointU_0 = iEnd;
        endpointU_1 = iStart;
    }
    else
    {
        OptimizeAlpha<true>(&fStart, &fEnd, theTexelsU, 6);

        FloatToSNorm(fStart, &iStart);
        FloatToSNorm(fEnd, &iEnd);

        endpointU_1 = iEnd;
        endpointU_0 = iStart;
    }
}

// Gives each of the 16 texels the index of the nearest of the 8 values of the unsigned block.
void FindClosestUNORM(BC4_UNORM* pBC, const float theTexelsU[])
{
    float rGradient[8];
    int i;
    for (i = 0; i < 8; ++i)
    {
        rGradient[i] = pBC->DecodeFromIndex(i);
    }
    for (std::uint32_t iPoint = 0; iPoint < NUM_PIXELS_PER_BLOCK; ++iPoint)
    {
        std::size_t uBestIndex = 0;
        float fBestDelta = 100000;
        for (std::size_t uIndex = 0; uIndex < 8; uIndex++)
        {
            float fCurrentDelta = fabsf(rGradient[uIndex]-theTexelsU[iPoint]);
            if (fCurrentDelta < fBestDelta)
            {
                uBestIndex = uIndex;
                fBestDelta = fCurrentDelta;
            }
        }
        pBC->SetIndex(iPoint, uBestIndex);
    }
}

// The same for the signed block.
void FindClosestSNORM(BC4_SNORM* pBC, const float theTexelsU[])
{
    float rGradient[8];
    int i;
    for (i = 0; i < 8; ++i)
    {
        rGradient[i] = pBC->DecodeFromIndex(i);
    }
    for (std::uint32_t iPoint = 0; iPoint < NUM_PIXELS_PER_BLOCK; ++iPoint)
    {
        std::size_t uBestIndex = 0;
        float fBestDelta = 100000;
        for (std::size_t uIndex = 0; uIndex < 8; uIndex++)
        {
            float fCurrentDelta = fabsf(rGradient[uIndex]-theTexelsU[iPoint]);
            if (fCurrentDelta < fBestDelta)
            {
                uBestIndex = uIndex;
                fBestDelta = fCurrentDelta;
            }
        }
        pBC->SetIndex(iPoint, uBestIndex);
    }
}
}  // namespace DirectX
