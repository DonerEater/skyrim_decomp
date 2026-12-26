// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, CBits.h, LDREndPntPair.h, D3DX_BC6H.h and FreeFunction_1044190.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187, 598feda, e4e6c6c, 6323465 and b610af4 (all Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// BC7_MAX_REGIONS, BC7_MAX_SHAPES, BC7_NUM_CHANNELS, D3DX_BC7, Decode, pOut, Encode, pIn, ModeInfo, uPartitions, uPartitionBits, uPBits, uRotationBits, uIndexModeBits, uIndexPrec, uIndexPrec2, RGBAPrec: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// RGBAPrecWithP, EncodeParams, uMode, aEndPts, aLDRPixels, aHDRPixels, aOriginal, Quantize, comp, uPrec, rnd, c, q, Unquantize, GeneratePaletteQuantized, pEP, uIndexMode, endpts: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// aPalette, PerturbOne, colors, np, ch, old_endpts, new_endpts, old_err, do_b, Exhaustive, aColors, fOrgErr, optEndPt, OptimizeOne, orig_err, orig_endpts, opt_endpts, OptimizeEndPoints: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// uShape, AssignIndices, aIndices, aIndices2, afTotErr, EmitBlock, uRotation, aIndex, aIndex2, Refine, MapColors, endPts, fMinErr, RoughMSE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// fEpsilon, pC3, pD3, pC4, pD4: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC6HBC7.cpp lines 29 to 33, file-local there as in the .cpp here
// p, pPoints, pX, pY, cSteps, cPixels: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pIndex, fError, pC, pD, X, Y, iPoint, AB, fAB, fABInv, Dir, Mid, fDir, Pt, f, fDirMax, iDirMax, iDir: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// fSteps, iIteration, pSteps, iStep, fLen, fScale, d2X, d2Y, dX, dY, fDot, Diff, fC, fD, lX, lY: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pixel, pBestIndex, pBestIndex2, uNumIndices, uNumIndices2, fTotalErr, fBestErr, i, fErr, uFirst, uNumEndPts, uStartBit, P, pi: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// w1, w2, uNumBits, uRegion, outPixel: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// aOrgEndPts, aOptEndPts, uHighestIndexBit: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// uHighestIndexBit2, uNumEP, aPVote, aCount, ep, idx, aI1, aI2, auPixIdx, epA, epB, uMinAlpha, uMaxAlpha: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// ms_aInfo: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC6HBC7.cpp line 537
// SquaredRGB, SquaredAlpha, SquaredRGBA, x, y, dr, dg, db, da: GUESS(low); the distances of two colours, which upstream takes from its vector functions
// aOptErr, aOptIdx, aOptIdx2, aOrgErr, aOrgIdx, aOrgIdx2, fOrgTotErr, fOptTotErr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// DirectX, HDRColorA, LDRColorA, r, g, b, a, Interpolate, InterpolateRGB, InterpolateA, Clamp, ToLDRColorA, NUM_PIXELS_PER_BLOCK, LDREndPntPair, A, B, CBits, GetBit, GetBits, SetBits, g_aPartitionTable, g_aFixUp, IsFixUpOffset, FillWithErrorColors, ComputeError, OptimizeRGB, OptimizeRGBA, BC7_MAX_INDICES: from unmapped/support/HDRColorA.h, LDREndPntPair.h, CBits.h, D3DX_BC6H.h and FreeFunction_1044190.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "CBits.h"
#include "D3DX_BC6H.h"
#include "FreeFunction_1044190.h"
#include "HDRColorA.h"
#include "LDREndPntPair.h"

namespace DirectX
{
constexpr std::size_t BC7_MAX_REGIONS = 3;
constexpr std::size_t BC7_MAX_SHAPES = 64;
constexpr std::size_t BC7_NUM_CHANNELS = 4;

// The BC7 block coder: the packed block and the search that fills it.
class D3DX_BC7 : private CBits< 16 >
{
public:
    // Unpacks the block into 16 colours.
    void Decode(HDRColorA* pOut) const;  // compared: 0x103e9d0
    // Packs 16 colours into the block.
    void Encode(const HDRColorA* const pIn);  // declared only, not reconstructed here

private:
    // What a mode has: its regions, and the bits of its header, colours and indices.
    struct ModeInfo
    {
        std::uint8_t uPartitions;     // 00
        std::uint8_t uPartitionBits;  // 01
        std::uint8_t uPBits;          // 02
        std::uint8_t uRotationBits;   // 03
        std::uint8_t uIndexModeBits;  // 04
        std::uint8_t uIndexPrec;      // 05
        std::uint8_t uIndexPrec2;     // 06
        LDRColorA RGBAPrec;           // 07
        LDRColorA RGBAPrecWithP;      // 0B
    };

    // The state of the search for the best mode and shape.
    struct EncodeParams
    {
        std::uint8_t uMode;                                      // 000
        LDREndPntPair aEndPts[BC7_MAX_SHAPES][BC7_MAX_REGIONS];  // 001
        LDRColorA aLDRPixels[NUM_PIXELS_PER_BLOCK];              // 601
        const HDRColorA* const aHDRPixels;                       // 648

        // Keeps the float colours of the block; the rest is filled in later. Declared only: Encode alone uses it.
        EncodeParams(const HDRColorA* const aOriginal);
    };

    // Rounds a channel to uPrec bits.
    static std::uint8_t Quantize(std::uint8_t comp, std::uint8_t uPrec)
    {
        std::uint8_t rnd = (std::uint8_t) std::min<std::uint16_t>(255, std::uint16_t(comp) + (1 << (7 - uPrec)));
        return rnd >> (8 - uPrec);
    }

    // Rounds each channel of a colour to its precision; alpha is 255 when the mode gives it no bits.
    static LDRColorA Quantize(const LDRColorA& c, const LDRColorA& RGBAPrec)
    {
        LDRColorA q;
        q.r = Quantize(c.r, RGBAPrec.r);
        q.g = Quantize(c.g, RGBAPrec.g);
        q.b = Quantize(c.b, RGBAPrec.b);
        if(RGBAPrec.a)
            q.a = Quantize(c.a, RGBAPrec.a);
        else
            q.a = 255;
        return q;
    }

    // Widens a channel of uPrec bits to eight.
    static std::uint8_t Unquantize(std::uint8_t comp, std::size_t uPrec)
    {
        comp = comp << (8 - uPrec);
        return comp | (comp >> uPrec);
    }

    // Widens each channel of a colour; alpha is 255 when the mode gives it no bits.
    static LDRColorA Unquantize(const LDRColorA& c, const LDRColorA& RGBAPrec)
    {
        LDRColorA q;
        q.r = Unquantize(c.r, RGBAPrec.r);
        q.g = Unquantize(c.g, RGBAPrec.g);
        q.b = Unquantize(c.b, RGBAPrec.b);
        q.a = RGBAPrec.a > 0 ? Unquantize(c.a, RGBAPrec.a) : 255;
        return q;
    }

    // Fills the palette between two quantized end points.
    void GeneratePaletteQuantized(const EncodeParams* pEP, std::size_t uIndexMode, const LDREndPntPair& endpts,
                                  LDRColorA aPalette[]) const;  // not compared here
    // Searches one channel of one end point for a smaller error by halving steps.
    float PerturbOne(const EncodeParams* pEP, const LDRColorA colors[], std::size_t np, std::size_t uIndexMode,
                     std::size_t ch, const LDREndPntPair &old_endpts,
                     LDREndPntPair &new_endpts, float old_err, std::uint8_t do_b) const;  // compared: 0x1040450
    // Tries all pairs near the current end points of one channel.
    void Exhaustive(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode,
                    std::size_t ch, float& fOrgErr, LDREndPntPair& optEndPt) const;  // compared: 0x1040710
    // Improves the end points of one region channel by channel.
    void OptimizeOne(const EncodeParams* pEP, const LDRColorA colors[], std::size_t np, std::size_t uIndexMode,
                     float orig_err, const LDREndPntPair &orig_endpts, LDREndPntPair &opt_endpts) const;  // compared: 0x1040bd0
    // Improves the end points of every region, with OptimizeOne on the pixels of that region.
    void OptimizeEndPoints(const EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode,
                           const float orig_err[],
                           const LDREndPntPair orig_endpts[],
                           LDREndPntPair opt_endpts[]) const;  // declared only, not reconstructed here
    // Gives each pixel its palette indices, sums the error of each region and orders the end points for the fix-up pixels.
    void AssignIndices(const EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode,
                       LDREndPntPair endpts[],
                       std::size_t aIndices[], std::size_t aIndices2[],
                       float afTotErr[]) const;  // compared: 0x10412d0
    // Writes mode, shape, end points and indices into the block.
    void EmitBlock(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode,
                   const LDREndPntPair aEndPts[],
                   const std::size_t aIndex[],
                   const std::size_t aIndex2[]);  // not compared here
    // Quantizes the end points of the shape, tries to improve them, writes the better set to the block and returns its error.
    float Refine(const EncodeParams* pEP, std::size_t uShape, std::size_t uRotation, std::size_t uIndexMode);  // compared: 0x1042be0

    // Returns the summed error of the colours against the palette of the end points, or FLT_MAX once it is above fMinErr.
    float MapColors(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode,
                    const LDREndPntPair& endPts, float fMinErr) const;  // declared only, not reconstructed here
    // Estimates the error of one shape and leaves its rough end points in pEP.
    static float RoughMSE(EncodeParams* pEP, std::size_t uShape, std::size_t uIndexMode);  // compared: 0x10431e0

private:
    const static ModeInfo ms_aInfo[];
};

// BC7 compression: uPartitions, uPartitionBits, uPBits, uRotationBits, uIndexModeBits, uIndexPrec, uIndexPrec2, RGBAPrec, RGBAPrecWithP
// A library table, written and named as the library has it, in the header of its class (PROVENANCE.md, "Library lookup
// tables"). A match does not test its values.
const D3DX_BC7::ModeInfo D3DX_BC7::ms_aInfo[] =
{
    {2, 4, 6, 0, 0, 3, 0, LDRColorA(4,4,4,0), LDRColorA(5,5,5,0)},
        // Mode 0: Color only, 3 Subsets, RGBP 4441 (unique P-bit), 3-bit indecies, 16 partitions
    {1, 6, 2, 0, 0, 3, 0, LDRColorA(6,6,6,0), LDRColorA(7,7,7,0)},
        // Mode 1: Color only, 2 Subsets, RGBP 6661 (shared P-bit), 3-bit indecies, 64 partitions
    {2, 6, 0, 0, 0, 2, 0, LDRColorA(5,5,5,0), LDRColorA(5,5,5,0)},
        // Mode 2: Color only, 3 Subsets, RGB 555, 2-bit indecies, 64 partitions
    {1, 6, 4, 0, 0, 2, 0, LDRColorA(7,7,7,0), LDRColorA(8,8,8,0)},
        // Mode 3: Color only, 2 Subsets, RGBP 7771 (unique P-bit), 2-bits indecies, 64 partitions
    {0, 0, 0, 2, 1, 2, 3, LDRColorA(5,5,5,6), LDRColorA(5,5,5,6)},
        // Mode 4: Color w/ Separate Alpha, 1 Subset, RGB 555, A6, 16x2/16x3-bit indices, 2-bit rotation, 1-bit index selector
    {0, 0, 0, 2, 0, 2, 2, LDRColorA(7,7,7,8), LDRColorA(7,7,7,8)},
        // Mode 5: Color w/ Separate Alpha, 1 Subset, RGB 777, A8, 16x2/16x2-bit indices, 2-bit rotation
    {0, 0, 2, 0, 0, 4, 0, LDRColorA(7,7,7,7), LDRColorA(8,8,8,8)},
        // Mode 6: Color+Alpha, 1 Subset, RGBAP 77771 (unique P-bit), 16x4-bit indecies
    {1, 6, 4, 0, 0, 2, 0, LDRColorA(5,5,5,5), LDRColorA(6,6,6,6)}
        // Mode 7: Color+Alpha, 2 Subsets, RGBAP 55551 (unique P-bit), 2-bit indices, 64 partitions
};

// Fills the palette between two quantized end points. Not compared here: it stands in view for the functions that call it.
inline void D3DX_BC7::GeneratePaletteQuantized(const EncodeParams* pEP, std::size_t uIndexMode, const LDREndPntPair& endPts, LDRColorA aPalette[]) const
{
    const std::size_t uIndexPrec = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec2 : ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uIndexPrec2 = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec : ms_aInfo[pEP->uMode].uIndexPrec2;
    const std::size_t uNumIndices = std::size_t(1) << uIndexPrec;
    const std::size_t uNumIndices2 = std::size_t(1) << uIndexPrec2;
    LDRColorA a = Unquantize(endPts.A, ms_aInfo[pEP->uMode].RGBAPrecWithP);
    LDRColorA b = Unquantize(endPts.B, ms_aInfo[pEP->uMode].RGBAPrecWithP);
    if(uIndexPrec2 == 0)
    {
        for(std::size_t i = 0; i < uNumIndices; i++)
            LDRColorA::Interpolate(a, b, i, i, uIndexPrec, uIndexPrec, aPalette[i]);
    }
    else
    {
        for(std::size_t i = 0; i < uNumIndices; i++)
            LDRColorA::InterpolateRGB(a, b, i, uIndexPrec, aPalette[i]);
        for(std::size_t i = 0; i < uNumIndices2; i++)
            LDRColorA::InterpolateA(a, b, i, uIndexPrec2, aPalette[i]);
    }
}
}  // namespace DirectX
