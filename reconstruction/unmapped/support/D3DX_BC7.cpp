// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187, 598feda, e4e6c6c, 6323465 and b610af4 (all Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out, and the helpers that are not compared here are marked inline. D3DX_BC7::MapColors and D3DX_BC7::OptimizeEndPoints are declared and not reconstructed here. PerturbOne, Exhaustive and OptimizeOne stand in D3DX_BC7_1040450.cpp. For the reserved mode Decode calls FillWithErrorColors, as it does for its other errors; 8fe9c87 clears the block there. b610af4 (Ms-PL) is the change between the two and was read to date the game's copy.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DX_BC7::Decode, DirectX::D3DX_BC7::AssignIndices, DirectX::D3DX_BC7::Refine, DirectX::D3DX_BC7::RoughMSE, DirectX::D3DX_BC7::EmitBlock, ComputeError, OptimizeRGB, OptimizeRGBA, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_e_o2.cpp:267 holds the same library text as D3DX_BC7::Decode, D3DX_BC7::Unquantize; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_1_f2.cpp:121 holds the same library text as D3DX_BC7::Refine, D3DX_BC7::Quantize; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_1_o2.cpp:123 holds the same library text as D3DX_BC7::RoughMSE; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_0_o2.cpp:373 holds the same library text as D3DX_BC7::EmitBlock; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_2_f2.cpp:38 holds the same library text as OptimizeRGB; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_4_f2.cpp:39 holds the same library text as ComputeError; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d66610.cpp:23 holds the same library text as D3DX_BC7::Unquantize; the text here is from DirectXTex
// 0x103e9d0 DirectX::D3DX_BC7::Decode
// CI hash: 0x103e9d0 ?Decode@D3DX_BC7@DirectX@@QEBAXPEAVHDRColorA@2@@Z
// 0x10412d0 DirectX::D3DX_BC7::AssignIndices
// CI hash: 0x10412d0 ?AssignIndices@D3DX_BC7@DirectX@@AEBAXPEBUEncodeParams@12@_K1QEAULDREndPntPair@2@QEA_K3QEAM@Z
// 0x1042be0 DirectX::D3DX_BC7::Refine
// CI hash: 0x1042be0 ?Refine@D3DX_BC7@DirectX@@AEAAMPEBUEncodeParams@12@_K11@Z
// 0x10431e0 DirectX::D3DX_BC7::RoughMSE
// CI hash: 0x10431e0 ?RoughMSE@D3DX_BC7@DirectX@@CAMPEAUEncodeParams@12@_K1@Z
// 0x1044190 DirectX::ComputeError
// 0x1044bf0 DirectX::OptimizeRGB
// 0x1046050 DirectX::OptimizeRGBA
// CI hash: 0x1044190 ?ComputeError@DirectX@@YAMAEBVLDRColorA@1@QEBV21@EEPEA_K2@Z
// CI hash: 0x1044bf0 ?OptimizeRGB@DirectX@@YAMQEBVHDRColorA@1@PEAV21@1_K2PEB_K@Z
// CI hash: 0x1046050 ?OptimizeRGBA@DirectX@@YAMQEBVHDRColorA@1@PEAV21@1_K2PEB_K@Z
#define NDEBUG
#include "D3DX_BC7.h"

#include <cfloat>
#include <cstring>
#include <utility>

#include <DirectXMath.h>

namespace DirectX
{
// The search for end points ends when the squares of its steps are below this.
static const float fEpsilon = (0.25f / 64.0f) * (0.25f / 64.0f);
// The shares of the first and of the second end point in a palette of three or four colours.
static const float pC3[] = { 2.0f/2.0f, 1.0f/2.0f, 0.0f/2.0f };
static const float pD3[] = { 0.0f/2.0f, 1.0f/2.0f, 2.0f/2.0f };
static const float pC4[] = { 3.0f/3.0f, 2.0f/3.0f, 1.0f/3.0f, 0.0f/3.0f };
static const float pD4[] = { 0.0f/3.0f, 1.0f/3.0f, 2.0f/3.0f, 3.0f/3.0f };

// Returns the squared distance of two colours over red, green and blue.
inline static float SquaredRGB(const LDRColorA& x, const LDRColorA& y)
{
    float dr = float(x.r) - float(y.r);
    float dg = float(x.g) - float(y.g);
    float db = float(x.b) - float(y.b);
    return dr * dr + dg * dg + db * db;
}

// Returns the squared difference of the alphas.
inline static float SquaredAlpha(const LDRColorA& x, const LDRColorA& y)
{
    float da = float(x.a) - float(y.a);
    return da * da;
}

// Returns the squared distance over all four channels.
inline static float SquaredRGBA(const LDRColorA& x, const LDRColorA& y)
{
    return SquaredRGB(x, y) + SquaredAlpha(x, y);
}

// Decodes this BC7 block into 16 floating-point RGBA colours written to pOut.
void D3DX_BC7::Decode(HDRColorA* pOut) const
{
    std::size_t uFirst = 0;
    while(uFirst < 128 && !GetBit(uFirst)) {}
    std::uint8_t uMode = std::uint8_t(uFirst - 1);

    if(uMode < 8)
    {
        const std::uint8_t uPartitions = ms_aInfo[uMode].uPartitions;
        const std::uint8_t uNumEndPts = (uPartitions + 1) << 1;
        const std::uint8_t uIndexPrec = ms_aInfo[uMode].uIndexPrec;
        const std::uint8_t uIndexPrec2 = ms_aInfo[uMode].uIndexPrec2;
        std::size_t i;
        std::size_t uStartBit = uMode + 1;
        std::uint8_t P[6];
        std::uint8_t uShape = GetBits(uStartBit, ms_aInfo[uMode].uPartitionBits);
        std::uint8_t uRotation = GetBits(uStartBit, ms_aInfo[uMode].uRotationBits);
        std::uint8_t uIndexMode = GetBits(uStartBit, ms_aInfo[uMode].uIndexModeBits);
        LDRColorA c[BC7_MAX_REGIONS << 1];
        const LDRColorA RGBAPrec = ms_aInfo[uMode].RGBAPrec;
        const LDRColorA RGBAPrecWithP = ms_aInfo[uMode].RGBAPrecWithP;
        // Red channel
        for(i = 0; i < uNumEndPts; i++)
        {
            if ( uStartBit + RGBAPrec.r > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }

            c[i].r = GetBits(uStartBit, RGBAPrec.r);
        }

        // Green channel
        for(i = 0; i < uNumEndPts; i++)
        {
            if ( uStartBit + RGBAPrec.g > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }

             c[i].g = GetBits(uStartBit, RGBAPrec.g);
        }

        // Blue channel
        for(i = 0; i < uNumEndPts; i++)
        {
            if ( uStartBit + RGBAPrec.b > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }

            c[i].b = GetBits(uStartBit, RGBAPrec.b);
        }

        // Alpha channel
        for(i = 0; i < uNumEndPts; i++)
        {
            if ( uStartBit + RGBAPrec.a > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }

            c[i].a = RGBAPrec.a ? GetBits(uStartBit, RGBAPrec.a) : 255;
        }

        // P-bits
        for(i = 0; i < ms_aInfo[uMode].uPBits; i++)
        {
            if ( uStartBit > 127 )
            {
                FillWithErrorColors( pOut );
                return;
            }

            P[i] = GetBit(uStartBit);
        }

        if(ms_aInfo[uMode].uPBits)
        {
            for(i = 0; i < uNumEndPts; i++)
            {
                std::size_t pi = i * ms_aInfo[uMode].uPBits / uNumEndPts;
                for(std::uint8_t ch = 0; ch < BC7_NUM_CHANNELS; ch++)
                {
                    if(RGBAPrec[ch] != RGBAPrecWithP[ch])
                    {
                        c[i][ch] = (c[i][ch] << 1) | P[pi];
                    }
                }
            }
        }

        for(i = 0; i < uNumEndPts; i++)
        {
            c[i] = Unquantize(c[i], RGBAPrecWithP);
        }

        std::uint8_t w1[NUM_PIXELS_PER_BLOCK], w2[NUM_PIXELS_PER_BLOCK];

        // read color indices
        for(i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
        {
            std::size_t uNumBits = IsFixUpOffset(ms_aInfo[uMode].uPartitions, uShape, i) ? uIndexPrec - 1 : uIndexPrec;
            if ( uStartBit + uNumBits > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }
            w1[i] = GetBits(uStartBit, uNumBits);
        }

        // read alpha indices
        if(uIndexPrec2)
        {
            for(i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
            {
                std::size_t uNumBits = i ? uIndexPrec2 : uIndexPrec2 - 1;
                if ( uStartBit + uNumBits > 128 )
                {
                    FillWithErrorColors( pOut );
                    return;
                }
                w2[i] = GetBits(uStartBit, uNumBits );
            }
        }

        for(i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            std::uint8_t uRegion = g_aPartitionTable[uPartitions][uShape][i];
            LDRColorA outPixel;
            if(uIndexPrec2 == 0)
            {
                LDRColorA::Interpolate(c[uRegion << 1], c[(uRegion << 1) + 1], w1[i], w1[i], uIndexPrec, uIndexPrec, outPixel);
            }
            else
            {
                if(uIndexMode == 0)
                {
                    LDRColorA::Interpolate(c[uRegion << 1], c[(uRegion << 1) + 1], w1[i], w2[i], uIndexPrec, uIndexPrec2, outPixel);
                }
                else
                {
                    LDRColorA::Interpolate(c[uRegion << 1], c[(uRegion << 1) + 1], w2[i], w1[i], uIndexPrec2, uIndexPrec, outPixel);
                }
            }

            switch(uRotation)
            {
            case 1: std::swap(outPixel.r, outPixel.a); break;
            case 2: std::swap(outPixel.g, outPixel.a); break;
            case 3: std::swap(outPixel.b, outPixel.a); break;
            }

            pOut[i] = HDRColorA(outPixel);
        }
    }
    else
    {
        // NOTE: original gives the error colour for the reserved mode too; 8fe9c87 returns transparent black there and says
        // that the format asks for it
        FillWithErrorColors( pOut );
    }
}

// Quantizes the end points of the shape, tries to improve them, writes the better set to the block and returns its error.
float D3DX_BC7::Refine(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode)
{
    const LDREndPntPair* aEndPts = pEP->aEndPts[uShape];

    const std::size_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    LDREndPntPair aOrgEndPts[BC7_MAX_REGIONS];
    LDREndPntPair aOptEndPts[BC7_MAX_REGIONS];
    std::size_t aOrgIdx[NUM_PIXELS_PER_BLOCK];
    std::size_t aOrgIdx2[NUM_PIXELS_PER_BLOCK];
    std::size_t aOptIdx[NUM_PIXELS_PER_BLOCK];
    std::size_t aOptIdx2[NUM_PIXELS_PER_BLOCK];
    float aOrgErr[BC7_MAX_REGIONS];
    float aOptErr[BC7_MAX_REGIONS];

    for(std::size_t p = 0; p <= uPartitions; p++)
    {
        aOrgEndPts[p].A = Quantize(aEndPts[p].A, ms_aInfo[pEP->uMode].RGBAPrecWithP);
        aOrgEndPts[p].B = Quantize(aEndPts[p].B, ms_aInfo[pEP->uMode].RGBAPrecWithP);
    }

    AssignIndices(pEP, uShape, uIndexMode, aOrgEndPts, aOrgIdx, aOrgIdx2, aOrgErr);
    OptimizeEndPoints(pEP, uShape, uIndexMode, aOrgErr, aOrgEndPts, aOptEndPts);
    AssignIndices(pEP, uShape, uIndexMode, aOptEndPts, aOptIdx, aOptIdx2, aOptErr);

    float fOrgTotErr = 0, fOptTotErr = 0;
    for(std::size_t p = 0; p <= uPartitions; p++)
    {
        fOrgTotErr += aOrgErr[p];
        fOptTotErr += aOptErr[p];
    }
    if(fOptTotErr < fOrgTotErr)
    {
        EmitBlock(pEP, uShape, uRotation, uIndexMode, aOptEndPts, aOptIdx, aOptIdx2);
        return fOptTotErr;
    }
    else
    {
        EmitBlock(pEP, uShape, uRotation, uIndexMode, aOrgEndPts, aOrgIdx, aOrgIdx2);
        return fOrgTotErr;
    }
}

// Estimates the error of one shape and leaves its rough end points in pEP.
float D3DX_BC7::RoughMSE(EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode)
{
    LDREndPntPair* aEndPts = pEP->aEndPts[uShape];

    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uIndexPrec = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec2 : ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uIndexPrec2 = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec : ms_aInfo[pEP->uMode].uIndexPrec2;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;
    const std::uint8_t uNumIndices2 = 1 << uIndexPrec2;
    std::size_t auPixIdx[NUM_PIXELS_PER_BLOCK];
    LDRColorA aPalette[BC7_MAX_REGIONS][BC7_MAX_INDICES];

    for(std::size_t p = 0; p <= uPartitions; p++)
    {
        std::size_t np = 0;
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
        {
            if (g_aPartitionTable[uPartitions][uShape][i] == p)
            {
                auPixIdx[np++] = i;
            }
        }

        // handle simple cases
        if(np == 1)
        {
            aEndPts[p].A = pEP->aLDRPixels[auPixIdx[0]];
            aEndPts[p].B = pEP->aLDRPixels[auPixIdx[0]];
            continue;
        }
        else if(np == 2)
        {
            aEndPts[p].A = pEP->aLDRPixels[auPixIdx[0]];
            aEndPts[p].B = pEP->aLDRPixels[auPixIdx[1]];
            continue;
        }

        if(uIndexPrec2 == 0)
        {
            HDRColorA epA, epB;
            OptimizeRGBA(pEP->aHDRPixels, &epA, &epB, 4, np, auPixIdx);
            epA.Clamp(0.0f, 1.0f);
            epB.Clamp(0.0f, 1.0f);
            epA *= 255.0f;
            epB *= 255.0f;
            aEndPts[p].A = epA.ToLDRColorA();
            aEndPts[p].B = epB.ToLDRColorA();
        }
        else
        {
            std::uint8_t uMinAlpha = 255, uMaxAlpha = 0;
            for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
            {
                uMinAlpha = std::min<std::uint8_t>(uMinAlpha, pEP->aLDRPixels[auPixIdx[i]].a);
                uMaxAlpha = std::max<std::uint8_t>(uMaxAlpha, pEP->aLDRPixels[auPixIdx[i]].a);
            }

            HDRColorA epA, epB;
            OptimizeRGB(pEP->aHDRPixels, &epA, &epB, 4, np, auPixIdx);
            epA.Clamp(0.0f, 1.0f);
            epB.Clamp(0.0f, 1.0f);
            epA *= 255.0f;
            epB *= 255.0f;
            aEndPts[p].A = epA.ToLDRColorA();
            aEndPts[p].B = epB.ToLDRColorA();
            aEndPts[p].A.a = uMinAlpha;
            aEndPts[p].B.a = uMaxAlpha;
        }
    }

    if(uIndexPrec2 == 0)
    {
        for(std::size_t p = 0; p <= uPartitions; p++)
            for(std::size_t i = 0; i < uNumIndices; i++)
                LDRColorA::Interpolate(aEndPts[p].A, aEndPts[p].B, i, i, uIndexPrec, uIndexPrec, aPalette[p][i]);
    }
    else
    {
        for(std::size_t p = 0; p <= uPartitions; p++)
        {
            for(std::size_t i = 0; i < uNumIndices; i++)
                LDRColorA::InterpolateRGB(aEndPts[p].A, aEndPts[p].B, i, uIndexPrec, aPalette[p][i]);
            for(std::size_t i = 0; i < uNumIndices2; i++)
                LDRColorA::InterpolateA(aEndPts[p].A, aEndPts[p].B, i, uIndexPrec2, aPalette[p][i]);
        }
    }

    float fTotalErr = 0;
    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
    {
        std::uint8_t uRegion = g_aPartitionTable[uPartitions][uShape][i];
        fTotalErr += ComputeError(pEP->aLDRPixels[i], aPalette[uRegion], uIndexPrec, uIndexPrec2);
    }

    return fTotalErr;
}

// Writes mode, shape, end points and indices into the block.
// NOTE: not compared here; it is the library's text of the function that Refine calls.
inline void D3DX_BC7::EmitBlock(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode, const LDREndPntPair aEndPts[], const std::size_t aIndex[], const std::size_t aIndex2[])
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
    SetBits(uStartBit, ms_aInfo[pEP->uMode].uRotationBits, static_cast<std::uint8_t>( uRotation ));
    SetBits(uStartBit, ms_aInfo[pEP->uMode].uIndexModeBits, static_cast<std::uint8_t>( uIndexMode ));
    SetBits(uStartBit, ms_aInfo[pEP->uMode].uPartitionBits, static_cast<std::uint8_t>( uShape ));

    if(uPBits)
    {
        const std::size_t uNumEP = std::size_t(1 + uPartitions) << 1;
        std::uint8_t aPVote[BC7_MAX_REGIONS << 1] = {0,0,0,0,0,0};
        std::uint8_t aCount[BC7_MAX_REGIONS << 1] = {0,0,0,0,0,0};
        for(std::uint8_t ch = 0; ch < BC7_NUM_CHANNELS; ch++)
        {
            std::uint8_t ep = 0;
            for(i = 0; i <= uPartitions; i++)
            {
                if(RGBAPrec[ch] == RGBAPrecWithP[ch])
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

        for(i = 0; i < uPBits; i++)
        {
            SetBits(uStartBit, 1, aPVote[i] > (aCount[i] >> 1) ? 1 : 0);
        }
    }
    else
    {
        for(std::size_t ch = 0; ch < BC7_NUM_CHANNELS; ch++)
        {
            for(i = 0; i <= uPartitions; i++)
            {
                SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].A[ch] );
                SetBits(uStartBit, RGBAPrec[ch], aEndPts[i].B[ch] );
            }
        }
    }

    const std::size_t* aI1 = uIndexMode ? aIndex2 : aIndex;
    const std::size_t* aI2 = uIndexMode ? aIndex : aIndex2;
    for(i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
    {
        if(IsFixUpOffset(ms_aInfo[pEP->uMode].uPartitions, uShape, i))
            SetBits(uStartBit, uIndexPrec - 1, static_cast<std::uint8_t>( aI1[i] ));
        else
            SetBits(uStartBit, uIndexPrec, static_cast<std::uint8_t>( aI1[i] ));
    }
    if(uIndexPrec2)
        for(i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
            SetBits(uStartBit, i ? uIndexPrec2 : uIndexPrec2 - 1, static_cast<std::uint8_t>( aI2[i] ));
}

// Fits two end colours to the chosen pixels, red, green and blue only.
float OptimizeRGB(const HDRColorA* const pPoints,
                         HDRColorA* pX, HDRColorA* pY,
                         std::size_t cSteps, std::size_t cPixels, const std::size_t* pIndex)
{
    float fError = FLT_MAX;
    const float *pC = (3 == cSteps) ? pC3 : pC4;
    const float *pD = (3 == cSteps) ? pD3 : pD4;

    // Find Min and Max points, as starting point
    HDRColorA X(1.0f, 1.0f, 1.0f, 0.0f);
    HDRColorA Y(0.0f, 0.0f, 0.0f, 0.0f);

    for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
    {
        if(pPoints[pIndex[iPoint]].r < X.r) X.r = pPoints[pIndex[iPoint]].r;
        if(pPoints[pIndex[iPoint]].g < X.g) X.g = pPoints[pIndex[iPoint]].g;
        if(pPoints[pIndex[iPoint]].b < X.b) X.b = pPoints[pIndex[iPoint]].b;
        if(pPoints[pIndex[iPoint]].r > Y.r) Y.r = pPoints[pIndex[iPoint]].r;
        if(pPoints[pIndex[iPoint]].g > Y.g) Y.g = pPoints[pIndex[iPoint]].g;
        if(pPoints[pIndex[iPoint]].b > Y.b) Y.b = pPoints[pIndex[iPoint]].b;
    }

    // Diagonal axis
    HDRColorA AB;
    AB.r = Y.r - X.r;
    AB.g = Y.g - X.g;
    AB.b = Y.b - X.b;

    float fAB = AB.r * AB.r + AB.g * AB.g + AB.b * AB.b;

    // Single color block.. no need to root-find
    if(fAB < FLT_MIN)
    {
        pX->r = X.r; pX->g = X.g; pX->b = X.b;
        pY->r = Y.r; pY->g = Y.g; pY->b = Y.b;
        return 0.0f;
    }

    // Try all four axis directions, to determine which diagonal best fits data
    float fABInv = 1.0f / fAB;

    HDRColorA Dir;
    Dir.r = AB.r * fABInv;
    Dir.g = AB.g * fABInv;
    Dir.b = AB.b * fABInv;

    HDRColorA Mid;
    Mid.r = (X.r + Y.r) * 0.5f;
    Mid.g = (X.g + Y.g) * 0.5f;
    Mid.b = (X.b + Y.b) * 0.5f;

    float fDir[4];
    fDir[0] = fDir[1] = fDir[2] = fDir[3] = 0.0f;

    for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
    {
        HDRColorA Pt;
        Pt.r = (pPoints[pIndex[iPoint]].r - Mid.r) * Dir.r;
        Pt.g = (pPoints[pIndex[iPoint]].g - Mid.g) * Dir.g;
        Pt.b = (pPoints[pIndex[iPoint]].b - Mid.b) * Dir.b;

        float f;
        f = Pt.r + Pt.g + Pt.b; fDir[0] += f * f;
        f = Pt.r + Pt.g - Pt.b; fDir[1] += f * f;
        f = Pt.r - Pt.g + Pt.b; fDir[2] += f * f;
        f = Pt.r - Pt.g - Pt.b; fDir[3] += f * f;
    }

    float fDirMax = fDir[0];
    std::size_t  iDirMax = 0;

    for(std::size_t iDir = 1; iDir < 4; iDir++)
    {
        if(fDir[iDir] > fDirMax)
        {
            fDirMax = fDir[iDir];
            iDirMax = iDir;
        }
    }

    if(iDirMax & 2) std::swap( X.g, Y.g );
    if(iDirMax & 1) std::swap( X.b, Y.b );

    // Two color block.. no need to root-find
    if(fAB < 1.0f / 4096.0f)
    {
        pX->r = X.r; pX->g = X.g; pX->b = X.b;
        pY->r = Y.r; pY->g = Y.g; pY->b = Y.b;
        return 0.0f;
    }

    // Use Newton's Method to find local minima of sum-of-squares error.
    float fSteps = (float) (cSteps - 1);

    for(std::size_t iIteration = 0; iIteration < 8; iIteration++)
    {
        // Calculate new steps
        HDRColorA pSteps[4];

        for(std::size_t iStep = 0; iStep < cSteps; iStep++)
        {
            pSteps[iStep].r = X.r * pC[iStep] + Y.r * pD[iStep];
            pSteps[iStep].g = X.g * pC[iStep] + Y.g * pD[iStep];
            pSteps[iStep].b = X.b * pC[iStep] + Y.b * pD[iStep];
        }

        // Calculate color direction
        Dir.r = Y.r - X.r;
        Dir.g = Y.g - X.g;
        Dir.b = Y.b - X.b;

        float fLen = (Dir.r * Dir.r + Dir.g * Dir.g + Dir.b * Dir.b);

        if(fLen < (1.0f / 4096.0f))
            break;

        float fScale = fSteps / fLen;

        Dir.r *= fScale;
        Dir.g *= fScale;
        Dir.b *= fScale;

        // Evaluate function, and derivatives
        float d2X = 0.0f, d2Y = 0.0f;
        HDRColorA dX(0.0f, 0.0f, 0.0f, 0.0f), dY(0.0f, 0.0f, 0.0f, 0.0f);

        for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
        {
            float fDot = (pPoints[pIndex[iPoint]].r - X.r) * Dir.r +
                (pPoints[pIndex[iPoint]].g - X.g) * Dir.g +
                (pPoints[pIndex[iPoint]].b - X.b) * Dir.b;

            std::size_t iStep;
            if(fDot <= 0.0f)
                iStep = 0;
            if(fDot >= fSteps)
                iStep = cSteps - 1;
            else
                iStep = std::size_t(fDot + 0.5f);

            HDRColorA Diff;
            Diff.r = pSteps[iStep].r - pPoints[pIndex[iPoint]].r;
            Diff.g = pSteps[iStep].g - pPoints[pIndex[iPoint]].g;
            Diff.b = pSteps[iStep].b - pPoints[pIndex[iPoint]].b;

            float fC = pC[iStep] * (1.0f / 8.0f);
            float fD = pD[iStep] * (1.0f / 8.0f);

            d2X  += fC * pC[iStep];
            dX.r += fC * Diff.r;
            dX.g += fC * Diff.g;
            dX.b += fC * Diff.b;

            d2Y  += fD * pD[iStep];
            dY.r += fD * Diff.r;
            dY.g += fD * Diff.g;
            dY.b += fD * Diff.b;
        }

        // Move endpoints
        if(d2X > 0.0f)
        {
            float f = -1.0f / d2X;

            X.r += dX.r * f;
            X.g += dX.g * f;
            X.b += dX.b * f;
        }

        if(d2Y > 0.0f)
        {
            float f = -1.0f / d2Y;

            Y.r += dY.r * f;
            Y.g += dY.g * f;
            Y.b += dY.b * f;
        }

        if((dX.r * dX.r < fEpsilon) && (dX.g * dX.g < fEpsilon) && (dX.b * dX.b < fEpsilon) &&
            (dY.r * dY.r < fEpsilon) && (dY.g * dY.g < fEpsilon) && (dY.b * dY.b < fEpsilon))
        {
            break;
        }
    }

    pX->r = X.r; pX->g = X.g; pX->b = X.b;
    pY->r = Y.r; pY->g = Y.g; pY->b = Y.b;
    return fError;
}

// Fits two end colours to the chosen pixels over all four channels.
float OptimizeRGBA(const HDRColorA* const pPoints,
                          HDRColorA* pX, HDRColorA* pY,
                          std::size_t cSteps, std::size_t cPixels, const std::size_t* pIndex)
{
    float fError = FLT_MAX;
    const float *pC = (3 == cSteps) ? pC3 : pC4;
    const float *pD = (3 == cSteps) ? pD3 : pD4;

    // Find Min and Max points, as starting point
    HDRColorA X(1.0f, 1.0f, 1.0f, 1.0f);
    HDRColorA Y(0.0f, 0.0f, 0.0f, 0.0f);

    for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
    {
        if(pPoints[pIndex[iPoint]].r < X.r) X.r = pPoints[pIndex[iPoint]].r;
        if(pPoints[pIndex[iPoint]].g < X.g) X.g = pPoints[pIndex[iPoint]].g;
        if(pPoints[pIndex[iPoint]].b < X.b) X.b = pPoints[pIndex[iPoint]].b;
        if(pPoints[pIndex[iPoint]].a < X.a) X.a = pPoints[pIndex[iPoint]].a;
        if(pPoints[pIndex[iPoint]].r > Y.r) Y.r = pPoints[pIndex[iPoint]].r;
        if(pPoints[pIndex[iPoint]].g > Y.g) Y.g = pPoints[pIndex[iPoint]].g;
        if(pPoints[pIndex[iPoint]].b > Y.b) Y.b = pPoints[pIndex[iPoint]].b;
        if(pPoints[pIndex[iPoint]].a > Y.a) Y.a = pPoints[pIndex[iPoint]].a;
    }

    // Diagonal axis
    HDRColorA AB = Y - X;
    float fAB = AB * AB;

    // Single color block.. no need to root-find
    if(fAB < FLT_MIN)
    {
        *pX = X;
        *pY = Y;
        return 0.0f;
    }

    // Try all four axis directions, to determine which diagonal best fits data
    float fABInv = 1.0f / fAB;
    HDRColorA Dir = AB * fABInv;
    HDRColorA Mid = (X + Y) * 0.5f;

    float fDir[8];
    fDir[0] = fDir[1] = fDir[2] = fDir[3] = fDir[4] = fDir[5] = fDir[6] = fDir[7] = 0.0f;

    for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
    {
        HDRColorA Pt;
        Pt.r = (pPoints[pIndex[iPoint]].r - Mid.r) * Dir.r;
        Pt.g = (pPoints[pIndex[iPoint]].g - Mid.g) * Dir.g;
        Pt.b = (pPoints[pIndex[iPoint]].b - Mid.b) * Dir.b;
        Pt.a = (pPoints[pIndex[iPoint]].a - Mid.a) * Dir.a;

        float f;
        f = Pt.r + Pt.g + Pt.b + Pt.a; fDir[0] += f * f;
        f = Pt.r + Pt.g + Pt.b - Pt.a; fDir[1] += f * f;
        f = Pt.r + Pt.g - Pt.b + Pt.a; fDir[2] += f * f;
        f = Pt.r + Pt.g - Pt.b - Pt.a; fDir[3] += f * f;
        f = Pt.r - Pt.g + Pt.b + Pt.a; fDir[4] += f * f;
        f = Pt.r - Pt.g + Pt.b - Pt.a; fDir[5] += f * f;
        f = Pt.r - Pt.g - Pt.b + Pt.a; fDir[6] += f * f;
        f = Pt.r - Pt.g - Pt.b - Pt.a; fDir[7] += f * f;
    }

    float fDirMax = fDir[0];
    std::size_t  iDirMax = 0;

    for(std::size_t iDir = 1; iDir < 8; iDir++)
    {
        if(fDir[iDir] > fDirMax)
        {
            fDirMax = fDir[iDir];
            iDirMax = iDir;
        }
    }

    if(iDirMax & 4) std::swap(X.g, Y.g);
    if(iDirMax & 2) std::swap(X.b, Y.b);
    if(iDirMax & 1) std::swap(X.a, Y.a);

    // Two color block.. no need to root-find
    if(fAB < 1.0f / 4096.0f)
    {
        *pX = X;
        *pY = Y;
        return 0.0f;
    }

    // Use Newton's Method to find local minima of sum-of-squares error.
    float fSteps = (float) (cSteps - 1);

    for(std::size_t iIteration = 0; iIteration < 8 && fError > 0.0f; iIteration++)
    {
        // Calculate new steps
        HDRColorA pSteps[BC7_MAX_INDICES];

        // RULE-EXCEPTION: R17, nothing reads lX and lY. They are the library's own text (DirectXTex/BC6HBC7.cpp:914 to 916 at
        // 8fe9c87), and without them the function does not match.
        LDRColorA lX, lY;
        lX = (X * 255.0f).ToLDRColorA();
        lY = (Y * 255.0f).ToLDRColorA();

        for(std::size_t iStep = 0; iStep < cSteps; iStep++)
        {
            pSteps[iStep] = X * pC[iStep] + Y * pD[iStep];
        }

        // Calculate color direction
        Dir = Y - X;
        float fLen = Dir * Dir;
        if(fLen < (1.0f / 4096.0f))
            break;

        float fScale = fSteps / fLen;
        Dir *= fScale;

        // Evaluate function, and derivatives
        float d2X = 0.0f, d2Y = 0.0f;
        HDRColorA dX(0.0f, 0.0f, 0.0f, 0.0f), dY(0.0f, 0.0f, 0.0f, 0.0f);

        for(std::size_t iPoint = 0; iPoint < cPixels; ++iPoint)
        {
            float fDot = (pPoints[pIndex[iPoint]] - X) * Dir;
            std::size_t iStep;
            if(fDot <= 0.0f)
                iStep = 0;
            if(fDot >= fSteps)
                iStep = cSteps - 1;
            else
                iStep = std::size_t(fDot + 0.5f);

            HDRColorA Diff = pSteps[iStep] - pPoints[pIndex[iPoint]];
            float fC = pC[iStep] * (1.0f / 8.0f);
            float fD = pD[iStep] * (1.0f / 8.0f);

            d2X  += fC * pC[iStep];
            dX += Diff * fC;

            d2Y  += fD * pD[iStep];
            dY += Diff * fD;
        }

        // Move endpoints
        if(d2X > 0.0f)
        {
            float f = -1.0f / d2X;
            X += dX * f;
        }

        if(d2Y > 0.0f)
        {
            float f = -1.0f / d2Y;
            Y += dY * f;
        }

        if((dX * dX < fEpsilon) && (dY * dY < fEpsilon))
            break;
    }

    *pX = X;
    *pY = Y;
    return fError;
}

// Finds the palette entries nearest to the pixel, stores their indices and returns the squared error.
// NOTE: original compares the colours in plain float arithmetic (SquaredRGBA and its siblings here), where 8fe9c87 uses
// DirectXMath vectors.
float ComputeError(const LDRColorA& pixel, const LDRColorA aPalette[],
                          std::uint8_t uIndexPrec, std::uint8_t uIndexPrec2, std::size_t* pBestIndex, std::size_t* pBestIndex2)
{
    const std::size_t uNumIndices = std::size_t(1) << uIndexPrec;
    const std::size_t uNumIndices2 = std::size_t(1) << uIndexPrec2;
    float fTotalErr = 0;
    float fBestErr = FLT_MAX;

    if(pBestIndex)
        *pBestIndex = 0;
    if(pBestIndex2)
        *pBestIndex2 = 0;

    if(uIndexPrec2 == 0)
    {
        for(std::size_t i = 0; i < uNumIndices && fBestErr > 0; i++)
        {
            float fErr = SquaredRGBA(pixel, aPalette[i]);
            if(fErr > fBestErr)    // error increased, so we're done searching
                break;
            if(fErr < fBestErr)
            {
                fBestErr = fErr;
                if(pBestIndex)
                    *pBestIndex = i;
            }
        }
        fTotalErr += fBestErr;
    }
    else
    {
        for(std::size_t i = 0; i < uNumIndices && fBestErr > 0; i++)
        {
            float fErr = SquaredRGB(pixel, aPalette[i]);
            if(fErr > fBestErr)    // error increased, so we're done searching
                break;
            if(fErr < fBestErr)
            {
                fBestErr = fErr;
                if(pBestIndex)
                    *pBestIndex = i;
            }
        }
        fTotalErr += fBestErr;
        fBestErr = FLT_MAX;
        for(std::size_t i = 0; i < uNumIndices2 && fBestErr > 0; i++)
        {
            float fErr = SquaredAlpha(pixel, aPalette[i]);
            if(fErr > fBestErr)    // error increased, so we're done searching
                break;
            if(fErr < fBestErr)
            {
                fBestErr = fErr;
                if(pBestIndex2)
                    *pBestIndex2 = i;
            }
        }
        fTotalErr += fBestErr;
    }

    return fTotalErr;
}

// Gives each pixel its palette indices, sums the error of each region and orders the end points for the fix-up pixels.
void D3DX_BC7::AssignIndices(const EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode, LDREndPntPair endPts[], std::size_t aIndices[], std::size_t aIndices2[],
                             float afTotErr[]) const
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uIndexPrec = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec2 : ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uIndexPrec2 = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec : ms_aInfo[pEP->uMode].uIndexPrec2;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;
    const std::uint8_t uNumIndices2 = 1 << uIndexPrec2;
    const std::uint8_t uHighestIndexBit = uNumIndices >> 1;
    const std::uint8_t uHighestIndexBit2 = uNumIndices2 >> 1;
    LDRColorA aPalette[BC7_MAX_REGIONS][BC7_MAX_INDICES];

    // build list of possibles
    for(std::size_t p = 0; p <= uPartitions; p++)
    {
        GeneratePaletteQuantized(pEP, uIndexMode, endPts[p], aPalette[p]);
        afTotErr[p] = 0;
    }

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
    {
        std::uint8_t uRegion = g_aPartitionTable[uPartitions][uShape][i];
        afTotErr[uRegion] += ComputeError(pEP->aLDRPixels[i], aPalette[uRegion], uIndexPrec, uIndexPrec2, &(aIndices[i]), &(aIndices2[i]));
    }

    // swap endpoints as needed to ensure that the indices at index_positions have a 0 high-order bit
    if(uIndexPrec2 == 0)
    {
        for(std::size_t p = 0; p <= uPartitions; p++)
        {
            if(aIndices[g_aFixUp[uPartitions][uShape][p]] & uHighestIndexBit)
            {
                std::swap(endPts[p].A, endPts[p].B);
                for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
                    if(g_aPartitionTable[uPartitions][uShape][i] == p)
                        aIndices[i] = uNumIndices - 1 - aIndices[i];
            }
        }
    }
    else
    {
        for(std::size_t p = 0; p <= uPartitions; p++)
        {
            if(aIndices[g_aFixUp[uPartitions][uShape][p]] & uHighestIndexBit)
            {
                std::swap(endPts[p].A.r, endPts[p].B.r);
                std::swap(endPts[p].A.g, endPts[p].B.g);
                std::swap(endPts[p].A.b, endPts[p].B.b);
                for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
                    if(g_aPartitionTable[uPartitions][uShape][i] == p)
                        aIndices[i] = uNumIndices - 1 - aIndices[i];
            }
            if(aIndices2[0] & uHighestIndexBit2)
            {
                std::swap(endPts[p].A.a, endPts[p].B.a);
                for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; i++)
                    aIndices2[i] = uNumIndices2 - 1 - aIndices2[i];
            }
        }
    }
}
}  // namespace DirectX
