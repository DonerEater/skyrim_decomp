// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC6H.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out, and helpers that are not compared here are marked inline, except D3DX_BC6H::PerturbOne, which is a plain function as in the library (see its NOTE).
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DX_BC6H::Decode, DirectX::D3DX_BC6H::Encode, DirectX::D3DX_BC6H::GeneratePaletteQuantized, DirectX::D3DX_BC6H::MapColorsQuantized, DirectX::D3DX_BC6H::OptimizeOne, DirectX::D3DX_BC6H::QuantizeEndPts, DirectX::D3DX_BC6H::EmitBlock, DirectX::D3DX_BC6H::Refine, DirectX::D3DX_BC6H::MapColors, DirectX::D3DX_BC6H::RoughMSE, EncodeParams, IsFixUpOffset, TransformForward, TransformInverse, Norm, NBits, FillWithErrorColors, Quantize, DirectX::D3DX_BC6H::Unquantize, FinishUnquantize, DirectX::D3DX_BC6H::EndPointsFit, DirectX::D3DX_BC6H::PerturbOne, DirectX::D3DX_BC6H::OptimizeEndPoints, DirectX::D3DX_BC6H::SwapIndices, GeneratePaletteUnquantized, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:326 holds the same library text as TransformForward, TransformInverse, D3DX_BC6H::GeneratePaletteQuantized, D3DX_BC6H::OptimizeOne, D3DX_BC6H::OptimizeEndPoints, D3DX_BC6H::SwapIndices, D3DX_BC6H::AssignIndices, D3DX_BC6H::QuantizeEndPts, D3DX_BC6H::EmitBlock, D3DX_BC6H::Refine; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5de10.cpp:41 holds the same library text as Norm, D3DX_BC6H::MapColors; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp:121 holds the same library text as NBits, D3DX_BC6H::Unquantize, D3DX_BC6H::EndPointsFit; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:480 holds the same library text as D3DX_BC6H::Encode, D3DX_BC6H::FinishUnquantize, D3DX_BC6H::Decode, IsFixUpOffset, FillWithErrorColors, EncodeParams::EncodeParams; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5dd00.cpp:58 holds the same library text as D3DX_BC6H::GeneratePaletteUnquantized; the text here is from DirectXTex
// 0x103a9e0 DirectX::D3DX_BC6H::Decode
// CI hash: 0x103a9e0 ?Decode@D3DX_BC6H@DirectX@@QEBAX_NPEAVHDRColorA@2@@Z
// 0x103b290 DirectX::D3DX_BC6H::Encode
// CI hash: 0x103b290 ?Encode@D3DX_BC6H@DirectX@@QEAAX_NQEBVHDRColorA@2@@Z
// 0x103bba0 DirectX::D3DX_BC6H::MapColorsQuantized
// CI hash: 0x103bba0 ?MapColorsQuantized@D3DX_BC6H@DirectX@@AEBAMPEBUEncodeParams@12@QEBVINTColor@2@_KAEBUINTEndPntPair@2@@Z
// 0x103c1c0 DirectX::D3DX_BC6H::OptimizeOne
// CI hash: 0x103c1c0 ?OptimizeOne@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@QEBVINTColor@2@_KMAEBUINTEndPntPair@2@AEAU52@@Z
// 0x103ce40 DirectX::D3DX_BC6H::AssignIndices
// CI hash: 0x103ce40 ?AssignIndices@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@QEBUINTEndPntPair@2@QEA_KQEAM@Z
// 0x103d3d0 DirectX::D3DX_BC6H::QuantizeEndPts
// CI hash: 0x103d3d0 ?QuantizeEndPts@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@PEAUINTEndPntPair@2@@Z
// 0x103d6f0 DirectX::D3DX_BC6H::EmitBlock
// CI hash: 0x103d6f0 ?EmitBlock@D3DX_BC6H@DirectX@@AEAAXPEBUEncodeParams@12@QEBUINTEndPntPair@2@QEB_K@Z
// 0x103db30 DirectX::D3DX_BC6H::Refine
// CI hash: 0x103db30 ?Refine@D3DX_BC6H@DirectX@@AEAAXPEAUEncodeParams@12@@Z
// 0x103df70 DirectX::D3DX_BC6H::MapColors
// CI hash: 0x103df70 ?MapColors@D3DX_BC6H@DirectX@@AEBAMPEBUEncodeParams@12@_K1PEB_K@Z
// 0x103e2f0 DirectX::D3DX_BC6H::RoughMSE
// CI hash: 0x103e2f0 ?RoughMSE@D3DX_BC6H@DirectX@@AEBAMPEAUEncodeParams@12@@Z
// 0x1043e60 DirectX::D3DX_BC6H::EncodeParams::EncodeParams
// CI hash: 0x1043e60 ??0EncodeParams@D3DX_BC6H@DirectX@@QEAA@QEBVHDRColorA@2@_N@Z
#define NDEBUG
#include "D3DX_BC6H.h"

#include <algorithm>
#include <cstring>
#include <utility>

namespace DirectX
{
// Turns the later end points into differences from the first.
inline static void TransformForward(INTEndPntPair aEndPts[])
{
    aEndPts[0].B -= aEndPts[0].A;
    aEndPts[1].A -= aEndPts[0].A;
    aEndPts[1].B -= aEndPts[0].A;
}

// Adds the first end point back to the differences.
inline static void TransformInverse(INTEndPntPair aEndPts[], const LDRColorA& Prec, bool bSigned)
{
    INTColor WrapMask((1 << Prec.r) - 1, (1 << Prec.g) - 1, (1 << Prec.b) - 1);
    aEndPts[0].B += aEndPts[0].A; aEndPts[0].B &= WrapMask;
    aEndPts[1].A += aEndPts[0].A; aEndPts[1].A &= WrapMask;
    aEndPts[1].B += aEndPts[0].A; aEndPts[1].B &= WrapMask;
    if(bSigned)
    {
        aEndPts[0].B.SignExtend(Prec);
        aEndPts[1].A.SignExtend(Prec);
        aEndPts[1].B.SignExtend(Prec);
    }
}

// The sum of the squared differences of the three channels.
inline static float Norm(const INTColor& a, const INTColor& b)
{
    float dr = float(a.r) - float(b.r);
    float dg = float(a.g) - float(b.g);
    float db = float(a.b) - float(b.b);
    return dr * dr + dg * dg + db * db;
}

// The number of bits needed to hold n.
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

// Encodes 16 HDR colours into this BC6H block, signed or unsigned, trying every mode with its likeliest shapes.
void D3DX_BC6H::Encode(bool bSigned, const HDRColorA* const pIn)
{
    EncodeParams EP(pIn, bSigned);

    for(EP.uMode = 0; EP.uMode < (sizeof(ms_aInfo) / sizeof(ms_aInfo[0])) && EP.fBestErr > 0; ++EP.uMode)
    {
        const std::uint8_t uShapes = ms_aInfo[EP.uMode].uPartitions ? 32 : 1;
        // Number of rough cases to look at. reasonable values of this are 1, uShapes/4, and uShapes
        // uShapes/4 gets nearly all the cases; you can increase that a bit (say by 3 or 4) if you really want to squeeze the last bit out
        const std::size_t uItems = std::max<std::size_t>(1, uShapes >> 2);
        float afRoughMSE[BC6H_MAX_SHAPES];
        std::uint8_t auShape[BC6H_MAX_SHAPES];

        // pick the best uItems shapes and refine these.
        for(EP.uShape = 0; EP.uShape < uShapes; ++EP.uShape)
        {
            std::size_t uShape = EP.uShape;
            afRoughMSE[uShape] = RoughMSE(&EP);
            auShape[uShape] = static_cast<std::uint8_t>(uShape);
        }

        // Bubble up the first uItems items
        for(std::size_t i = 0; i < uItems; i++)
        {
            for(std::size_t j = i + 1; j < uShapes; j++)
            {
                if(afRoughMSE[i] > afRoughMSE[j])
                {
                    std::swap(afRoughMSE[i], afRoughMSE[j]);
                    std::swap(auShape[i], auShape[j]);
                }
            }
        }

        for(std::size_t i = 0; i < uItems && EP.fBestErr > 0; i++)
        {
            EP.uShape = auShape[i];
            Refine(&EP);
        }
    }
}

// Narrows a 16-bit scale value to prec bits.
inline int D3DX_BC6H::Quantize(int iValue, int prec, bool bSigned)
{
    // didn't bother to make it work for 1
    int q, s = 0;
    if(bSigned)
    {
        if(iValue < 0)
        {
            s = 1;
            iValue = -iValue;
        }
        q = (prec >= 16) ? iValue : (iValue << (prec-1)) / (F16MAX+1);
        if(s)
            q = -q;
    }
    else
    {
        q = (prec >= 15) ? iValue : (iValue << prec) / (F16MAX+1);
    }

    return q;
}

// Widens a value of uBitsPerComp bits to the 16-bit scale.
// NOTE: not compared here; it stands in view for the functions that call it.
inline int D3DX_BC6H::Unquantize(int comp, std::uint8_t uBitsPerComp, bool bSigned)
{
    int unq = 0, s = 0;
    if(bSigned)
    {
        if(uBitsPerComp >= 16)
        {
            unq = comp;
        }
        else
        {
            if(comp < 0)
            {
                s = 1;
                comp = -comp;
            }

            if(comp == 0) unq = 0;
            else if(comp >= ((1 << (uBitsPerComp - 1)) - 1)) unq = 0x7FFF;
            else unq = ((comp << 15) + 0x4000) >> (uBitsPerComp-1);

            if(s) unq = -unq;
        }
    }
    else
    {
        if(uBitsPerComp >= 15) unq = comp;
        else if(comp == 0) unq = 0;
        else if(comp == ((1 << uBitsPerComp) - 1)) unq = 0xFFFF;
        else unq = ((comp << 16) + 0x8000) >> uBitsPerComp;
    }

    return unq;
}

// Scales an interpolated value by 31/32 when signed and 31/64 when not.
inline int D3DX_BC6H::FinishUnquantize(int comp, bool bSigned)
{
    if(bSigned)
    {
        return (comp < 0) ? -(((-comp) * 31) >> 5) : (comp * 31) >> 5;  // scale the magnitude by 31/32
    }
    else
    {
        return (comp * 31) >> 6;                                        // scale the magnitude by 31/64
    }
}

// Says whether the end points fit the mode's precisions.
// NOTE: not compared here; it stands in view for the functions that call it.
inline bool D3DX_BC6H::EndPointsFit(const EncodeParams* pEP, const INTEndPntPair aEndPts[])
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
    if(aBits[0].r > Prec0.r || aBits[1].r > Prec1.r ||
       aBits[0].g > Prec0.g || aBits[1].g > Prec1.g ||
       aBits[0].b > Prec0.b || aBits[1].b > Prec1.b)
        return false;

    if(ms_aInfo[pEP->uMode].uPartitions)
    {
        aBits[2].r = NBits(aEndPts[1].A.r, bTransformed || bIsSigned);
        aBits[2].g = NBits(aEndPts[1].A.g, bTransformed || bIsSigned);
        aBits[2].b = NBits(aEndPts[1].A.b, bTransformed || bIsSigned);
        aBits[3].r = NBits(aEndPts[1].B.r, bTransformed || bIsSigned);
        aBits[3].g = NBits(aEndPts[1].B.g, bTransformed || bIsSigned);
        aBits[3].b = NBits(aEndPts[1].B.b, bTransformed || bIsSigned);

        if(aBits[2].r > Prec2.r || aBits[3].r > Prec3.r ||
           aBits[2].g > Prec2.g || aBits[3].g > Prec3.g ||
           aBits[2].b > Prec2.b || aBits[3].b > Prec3.b)
            return false;
    }

    return true;
}

// Fills the palette between two quantized end points.
// NOTE: not compared here; it stands in view for the functions that call it.
// NOTE: original adds BC67_WEIGHT_ROUND as an unsigned number, so the sum is unsigned when it is shifted; 8fe9c87 adds
// it as a signed one.
inline void D3DX_BC6H::GeneratePaletteQuantized(const EncodeParams* pEP, const INTEndPntPair& endPts, INTColor aPalette[]) const
{
    const std::size_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uNumIndices = std::size_t(1) << uIndexPrec;
    const LDRColorA& Prec = ms_aInfo[pEP->uMode].RGBAPrec[0][0];

    // scale endpoints
    INTEndPntPair unqEndPts;
    unqEndPts.A.r = Unquantize(endPts.A.r, Prec.r, pEP->bSigned);
    unqEndPts.A.g = Unquantize(endPts.A.g, Prec.g, pEP->bSigned);
    unqEndPts.A.b = Unquantize(endPts.A.b, Prec.b, pEP->bSigned);
    unqEndPts.B.r = Unquantize(endPts.B.r, Prec.r, pEP->bSigned);
    unqEndPts.B.g = Unquantize(endPts.B.g, Prec.g, pEP->bSigned);
    unqEndPts.B.b = Unquantize(endPts.B.b, Prec.b, pEP->bSigned);

    // interpolate
    const int* aWeights = nullptr;
    switch(uIndexPrec)
    {
    case 3: aWeights = g_aWeights3; break;
    case 4: aWeights = g_aWeights4; break;
    default:
        for(std::size_t i = 0; i < uNumIndices; ++i)
        {
            aPalette[i] = INTColor(0,0,0);
        }
        return;
    }

    for (std::size_t i = 0; i < uNumIndices; ++i)
    {
        aPalette[i].r = FinishUnquantize(
            (unqEndPts.A.r * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.r * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
        aPalette[i].g = FinishUnquantize(
            (unqEndPts.A.g * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.g * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
        aPalette[i].b = FinishUnquantize(
            (unqEndPts.A.b * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.b * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
    }
}

// Sums the error of the colours against the palette of the end points.
// NOTE: original compares the colours through Norm, where 8fe9c87 uses DirectXMath vectors.
float D3DX_BC6H::MapColorsQuantized(const EncodeParams* pEP, const INTColor aColors[], std::size_t np, const INTEndPntPair &endPts) const
{
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;
    INTColor aPalette[BC6H_MAX_INDICES];
    GeneratePaletteQuantized(pEP, endPts, aPalette);

    float fTotErr = 0;
    for(std::size_t i = 0; i < np; ++i)
    {
        float fBestErr = Norm(aColors[i], aPalette[0]);

        for(int j = 1; j < uNumIndices && fBestErr > 0; ++j)
        {
            float fErr = Norm(aColors[i], aPalette[j]);
            if(fErr > fBestErr) break;     // error increased, so we're done searching
            if(fErr < fBestErr) fBestErr = fErr;
        }
        fTotErr += fBestErr;
    }
    return fTotErr;
}

// Steps one channel of one end point while the error falls.
// PerturbOne: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC6HBC7.cpp lines 1488 to 1546, a plain function there as here.
// NOTE: not compared here. OptimizeOne (0x103c1c0, compared) needs this body because MSVC takes one of the three uses into it;
// the two calls to PerturbOne that it keeps bind to 0x103bf30 in that compare.
float D3DX_BC6H::PerturbOne(const EncodeParams* pEP, const INTColor aColors[], std::size_t np, std::uint8_t ch,
                            const INTEndPntPair& oldEndPts, INTEndPntPair& newEndPts, float fOldErr, int do_b) const
{
    std::uint8_t uPrec;
    switch(ch)
    {
    case 0: uPrec = ms_aInfo[pEP->uMode].RGBAPrec[0][0].r; break;
    case 1: uPrec = ms_aInfo[pEP->uMode].RGBAPrec[0][0].g; break;
    case 2: uPrec = ms_aInfo[pEP->uMode].RGBAPrec[0][0].b; break;
    default: newEndPts = oldEndPts; return FLT_MAX;
    }
    INTEndPntPair tmpEndPts;
    float fMinErr = fOldErr;
    int beststep = 0;

    // copy real endpoints so we can perturb them
    tmpEndPts = newEndPts = oldEndPts;

    // do a logarithmic search for the best error for this endpoint (which)
    for(int step = 1 << (uPrec-1); step; step >>= 1)
    {
        bool bImproved = false;
        for(int sign = -1; sign <= 1; sign += 2)
        {
            if(do_b == 0)
            {
                tmpEndPts.A[ch] = newEndPts.A[ch] + sign * step;
                if(tmpEndPts.A[ch] < 0 || tmpEndPts.A[ch] >= (1 << uPrec))
                    continue;
            }
            else
            {
                tmpEndPts.B[ch] = newEndPts.B[ch] + sign * step;
                if(tmpEndPts.B[ch] < 0 || tmpEndPts.B[ch] >= (1 << uPrec))
                    continue;
            }

            float fErr = MapColorsQuantized(pEP, aColors, np, tmpEndPts);

            if(fErr < fMinErr)
            {
                bImproved = true;
                fMinErr = fErr;
                beststep = sign * step;
            }
        }
        // if this was an improvement, move the endpoint and continue search from there
        if(bImproved)
        {
            if(do_b == 0)
                newEndPts.A[ch] += beststep;
            else
                newEndPts.B[ch] += beststep;
        }
    }
    return fMinErr;
}

// Improves both end points of one region, channel by channel.
void D3DX_BC6H::OptimizeOne(const EncodeParams* pEP, const INTColor aColors[], std::size_t np, float aOrgErr,
                            const INTEndPntPair &aOrgEndPts, INTEndPntPair &aOptEndPts) const
{
    float aOptErr = aOrgErr;
    aOptEndPts.A = aOrgEndPts.A;
    aOptEndPts.B = aOrgEndPts.B;

    INTEndPntPair new_a, new_b;
    INTEndPntPair newEndPts;
    int do_b;

    // now optimize each channel separately
    for(std::uint8_t ch = 0; ch < 3; ++ch)
    {
        // figure out which endpoint when perturbed gives the most improvement and start there
        // if we just alternate, we can easily end up in a local minima
        float fErr0 = PerturbOne(pEP, aColors, np, ch, aOptEndPts, new_a, aOptErr, 0);    // perturb endpt A
        float fErr1 = PerturbOne(pEP, aColors, np, ch, aOptEndPts, new_b, aOptErr, 1);    // perturb endpt B

        if(fErr0 < fErr1)
        {
            if(fErr0 >= aOptErr) continue;
            aOptEndPts.A[ch] = new_a.A[ch];
            aOptErr = fErr0;
            do_b = 1;        // do B next
        }
        else
        {
            if(fErr1 >= aOptErr) continue;
            aOptEndPts.B[ch] = new_b.B[ch];
            aOptErr = fErr1;
            do_b = 0;        // do A next
        }

        // now alternate endpoints and keep trying until there is no improvement
        for(;;)
        {
            float fErr = PerturbOne(pEP, aColors, np, ch, aOptEndPts, newEndPts, aOptErr, do_b);
            if(fErr >= aOptErr)
                break;
            if(do_b == 0)
                aOptEndPts.A[ch] = newEndPts.A[ch];
            else
                aOptEndPts.B[ch] = newEndPts.B[ch];
            aOptErr = fErr;
            do_b = 1 - do_b;    // now move the other endpoint
        }
    }
}

// Improves the end points of every region.
// NOTE: not compared here; it stands in view for the functions that call it.
inline void D3DX_BC6H::OptimizeEndPoints(const EncodeParams* pEP, const float aOrgErr[], const INTEndPntPair aOrgEndPts[], INTEndPntPair aOptEndPts[]) const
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

// Swaps end points so that each fix-up index has its top bit clear.
// NOTE: not compared here; it stands in view for the functions that call it.
inline void D3DX_BC6H::SwapIndices(const EncodeParams* pEP, INTEndPntPair aEndPts[], std::size_t aIndices[])
{
    const std::size_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::size_t uNumIndices = std::size_t(1) << ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uHighIndexBit = uNumIndices >> 1;

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        std::size_t i = g_aFixUp[uPartitions][pEP->uShape][p];
        if(aIndices[i] & uHighIndexBit)
        {
            // high bit is set, swap the aEndPts and indices for this region
            std::swap(aEndPts[p].A, aEndPts[p].B);

            for(std::size_t j = 0; j < NUM_PIXELS_PER_BLOCK; ++j)
                if(g_aPartitionTable[uPartitions][pEP->uShape][j] == p)
                    aIndices[j] = uNumIndices - 1 - aIndices[j];
        }
    }
}

// Gives each pixel a palette entry of its region, stopping the search when the error rises, and sums the error of each region.
void D3DX_BC6H::AssignIndices(const EncodeParams* pEP, const INTEndPntPair aEndPts[], std::size_t aIndices[], float aTotErr[]) const
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uNumIndices = 1 << ms_aInfo[pEP->uMode].uIndexPrec;

    INTColor aPalette[BC6H_MAX_REGIONS][BC6H_MAX_INDICES];

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        GeneratePaletteQuantized(pEP, aEndPts[p], aPalette[p]);
        aTotErr[p] = 0;
    }

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
    {
        const std::uint8_t uRegion = g_aPartitionTable[uPartitions][pEP->uShape][i];
        float fBestErr = Norm(pEP->aIPixels[i], aPalette[uRegion][0]);
        aIndices[i] = 0;

        for(std::uint8_t j = 1; j < uNumIndices && fBestErr > 0; ++j)
        {
            float fErr = Norm(pEP->aIPixels[i], aPalette[uRegion][j]);
            if(fErr > fBestErr) break;
            if(fErr < fBestErr)
            {
                fBestErr = fErr;
                aIndices[i] = j;
            }
        }
        aTotErr[uRegion] += fBestErr;
    }
}

// Narrows the unquantized end points to the mode's precisions.
void D3DX_BC6H::QuantizeEndPts(const EncodeParams* pEP, INTEndPntPair* aQntEndPts) const
{
    const INTEndPntPair* aUnqEndPts = pEP->aUnqEndPts[pEP->uShape];
    const LDRColorA& Prec = ms_aInfo[pEP->uMode].RGBAPrec[0][0];
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        aQntEndPts[p].A.r = Quantize(aUnqEndPts[p].A.r, Prec.r, pEP->bSigned);
        aQntEndPts[p].A.g = Quantize(aUnqEndPts[p].A.g, Prec.g, pEP->bSigned);
        aQntEndPts[p].A.b = Quantize(aUnqEndPts[p].A.b, Prec.b, pEP->bSigned);
        aQntEndPts[p].B.r = Quantize(aUnqEndPts[p].B.r, Prec.r, pEP->bSigned);
        aQntEndPts[p].B.g = Quantize(aUnqEndPts[p].B.g, Prec.g, pEP->bSigned);
        aQntEndPts[p].B.b = Quantize(aUnqEndPts[p].B.b, Prec.b, pEP->bSigned);
    }
}

// Writes the header and the indices into the block.
void D3DX_BC6H::EmitBlock(const EncodeParams* pEP, const INTEndPntPair aEndPts[], const std::size_t aIndices[])
{
    const std::uint8_t uRealMode = ms_aInfo[pEP->uMode].uMode;
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uHeaderBits = uPartitions > 0 ? 82 : 65;
    const ModeDescriptor* desc = ms_aDesc[pEP->uMode];
    std::size_t uStartBit = 0;

    while(uStartBit < uHeaderBits)
    {
        switch(desc[uStartBit].m_eField)
        {
        case M:  SetBit(uStartBit, std::uint8_t(uRealMode >> desc[uStartBit].m_uBit) & 0x01); break;
        case D:  SetBit(uStartBit, std::uint8_t(pEP->uShape >> desc[uStartBit].m_uBit) & 0x01); break;
        case RW: SetBit(uStartBit, std::uint8_t(aEndPts[0].A.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case RX: SetBit(uStartBit, std::uint8_t(aEndPts[0].B.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case RY: SetBit(uStartBit, std::uint8_t(aEndPts[1].A.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case RZ: SetBit(uStartBit, std::uint8_t(aEndPts[1].B.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case GW: SetBit(uStartBit, std::uint8_t(aEndPts[0].A.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case GX: SetBit(uStartBit, std::uint8_t(aEndPts[0].B.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case GY: SetBit(uStartBit, std::uint8_t(aEndPts[1].A.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case GZ: SetBit(uStartBit, std::uint8_t(aEndPts[1].B.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case BW: SetBit(uStartBit, std::uint8_t(aEndPts[0].A.b >> desc[uStartBit].m_uBit) & 0x01); break;
        case BX: SetBit(uStartBit, std::uint8_t(aEndPts[0].B.b >> desc[uStartBit].m_uBit) & 0x01); break;
        case BY: SetBit(uStartBit, std::uint8_t(aEndPts[1].A.b >> desc[uStartBit].m_uBit) & 0x01); break;
        case BZ: SetBit(uStartBit, std::uint8_t(aEndPts[1].B.b >> desc[uStartBit].m_uBit) & 0x01); break;
        default:
            break;
        }
    }

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
    {
        if(IsFixUpOffset(ms_aInfo[pEP->uMode].uPartitions, pEP->uShape, i))
            SetBits(uStartBit, uIndexPrec - 1, static_cast<std::uint8_t>( aIndices[i] ));
        else
            SetBits(uStartBit, uIndexPrec, static_cast<std::uint8_t>( aIndices[i] ));
    }
}

// Tries the current mode and shape and keeps the better block.
void D3DX_BC6H::Refine(EncodeParams* pEP)
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    const bool bTransformed = ms_aInfo[pEP->uMode].bTransformed;
    float aOrgErr[BC6H_MAX_REGIONS], aOptErr[BC6H_MAX_REGIONS];
    INTEndPntPair aOrgEndPts[BC6H_MAX_REGIONS], aOptEndPts[BC6H_MAX_REGIONS];
    std::size_t aOrgIdx[NUM_PIXELS_PER_BLOCK], aOptIdx[NUM_PIXELS_PER_BLOCK];

    QuantizeEndPts(pEP, aOrgEndPts);
    AssignIndices(pEP, aOrgEndPts, aOrgIdx, aOrgErr);
    SwapIndices(pEP, aOrgEndPts, aOrgIdx);

    if(bTransformed) TransformForward(aOrgEndPts);
    if(EndPointsFit(pEP, aOrgEndPts))
    {
        if(bTransformed) TransformInverse(aOrgEndPts, ms_aInfo[pEP->uMode].RGBAPrec[0][0], pEP->bSigned);
        OptimizeEndPoints(pEP, aOrgErr, aOrgEndPts, aOptEndPts);
        AssignIndices(pEP, aOptEndPts, aOptIdx, aOptErr);
        SwapIndices(pEP, aOptEndPts, aOptIdx);

        float fOrgTotErr = 0.0f, fOptTotErr = 0.0f;
        for(std::size_t p = 0; p <= uPartitions; ++p)
        {
            fOrgTotErr += aOrgErr[p];
            fOptTotErr += aOptErr[p];
        }

        if(bTransformed) TransformForward(aOptEndPts);
        if(EndPointsFit(pEP, aOptEndPts) && fOptTotErr < fOrgTotErr && fOptTotErr < pEP->fBestErr)
        {
            pEP->fBestErr = fOptTotErr;
            EmitBlock(pEP, aOptEndPts, aOptIdx);
        }
        else if(fOrgTotErr < pEP->fBestErr)
        {
            // either it stopped fitting when we optimized it, or there was no improvement
            // so go back to the unoptimized endpoints which we know will fit
            if(bTransformed) TransformForward(aOrgEndPts);
            pEP->fBestErr = fOrgTotErr;
            EmitBlock(pEP, aOrgEndPts, aOrgIdx);
        }
    }
}

// Fills the palette between two unquantized end points.
// NOTE: original adds BC67_WEIGHT_ROUND as an unsigned number, so the sum is unsigned when it is shifted; 8fe9c87 adds
// it as a signed one.
inline void D3DX_BC6H::GeneratePaletteUnquantized(const EncodeParams* pEP, std::size_t uRegion, INTColor aPalette[])
{
    const INTEndPntPair& endPts = pEP->aUnqEndPts[pEP->uShape][uRegion];
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;

    const int* aWeights = nullptr;
    switch(uIndexPrec)
    {
    case 3: aWeights = g_aWeights3; break;
    case 4: aWeights = g_aWeights4; break;
    default:
        for(std::size_t i = 0; i < uNumIndices; ++i)
        {
            aPalette[i] = INTColor(0,0,0);
        }
        return;
    }

    for(std::size_t i = 0; i < uNumIndices; ++i)
    {
        aPalette[i].r = (endPts.A.r * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.r * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
        aPalette[i].g = (endPts.A.g * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.g * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
        aPalette[i].b = (endPts.A.b * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.b * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
    }
}

// Sums the error of some pixels against a region's palette.
float D3DX_BC6H::MapColors(const EncodeParams* pEP, std::size_t uRegion, std::size_t np, const std::size_t* auIndex) const
{
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;
    INTColor aPalette[BC6H_MAX_INDICES];
    GeneratePaletteUnquantized(pEP, uRegion, aPalette);

    float fTotalErr = 0.0f;
    for(std::size_t i = 0; i < np; ++i)
    {
        float fBestErr = Norm(pEP->aIPixels[auIndex[i]], aPalette[0]);
        for(std::uint8_t j = 1; j < uNumIndices && fBestErr > 0.0f; ++j)
        {
            float fErr = Norm(pEP->aIPixels[auIndex[i]], aPalette[j]);
            if(fErr > fBestErr) break;      // error increased, so we're done searching
            if(fErr < fBestErr) fBestErr = fErr;
        }
        fTotalErr += fBestErr;
    }

    return fTotalErr;
}

// Finds end points for the current shape and estimates their error.
// NOTE: original's one-pixel case goes through a colour of its own, taken for both end points.
float D3DX_BC6H::RoughMSE(EncodeParams* pEP) const
{
    INTEndPntPair* aEndPts = pEP->aUnqEndPts[pEP->uShape];

    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    std::size_t auPixIdx[NUM_PIXELS_PER_BLOCK];

    float fError = 0.0f;
    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        std::size_t np = 0;
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            if(g_aPartitionTable[uPartitions][pEP->uShape][i] == p)
            {
                auPixIdx[np++] = i;
            }
        }

        // handle simple cases
        if(np == 1)
        {
            const INTColor& c = pEP->aIPixels[auPixIdx[0]];
            aEndPts[p].A = c;
            aEndPts[p].B = c;
            continue;
        }
        else if(np == 2)
        {
            aEndPts[p].A = pEP->aIPixels[auPixIdx[0]];
            aEndPts[p].B = pEP->aIPixels[auPixIdx[1]];
            continue;
        }

        HDRColorA epA, epB;
        OptimizeRGB(pEP->aHDRPixels, &epA, &epB, 4, np, auPixIdx);
        aEndPts[p].A.Set(epA, pEP->bSigned);
        aEndPts[p].B.Set(epB, pEP->bSigned);
        if(pEP->bSigned)
        {
            aEndPts[p].A.Clamp(-F16MAX, F16MAX);
            aEndPts[p].B.Clamp(-F16MAX, F16MAX);
        }
        else
        {
            aEndPts[p].A.Clamp(0, F16MAX);
            aEndPts[p].B.Clamp(0, F16MAX);
        }

        fError += MapColors(pEP, p, np, auPixIdx);
    }

    return fError;
}

// Unpacks the block into 16 colours.
// NOTE: original adds BC67_WEIGHT_ROUND as an unsigned number, so the sum is unsigned when it is shifted; 8fe9c87 adds
// it as a signed one.
void D3DX_BC6H::Decode(bool bSigned, HDRColorA* pOut) const
{
    std::size_t uStartBit = 0;
    std::uint8_t uMode = GetBits(uStartBit, 2);
    if(uMode != 0x00 && uMode != 0x01)
    {
        uMode = (GetBits(uStartBit, 3) << 2) | uMode;
    }

    if ( ms_aModeToInfo[uMode] >= 0 )
    {
        const ModeDescriptor* desc = ms_aDesc[ms_aModeToInfo[uMode]];

        const ModeInfo& info = ms_aInfo[ms_aModeToInfo[uMode]];

        INTEndPntPair aEndPts[BC6H_MAX_REGIONS];
        memset(aEndPts, 0, BC6H_MAX_REGIONS * 2 * sizeof(INTColor));
        std::uint32_t uShape = 0;

        // Read header
        const std::size_t uHeaderBits = info.uPartitions > 0 ? 82 : 65;
        while(uStartBit < uHeaderBits)
        {
            std::size_t uCurBit = uStartBit;
            if(GetBit(uStartBit))
            {
                switch(desc[uCurBit].m_eField)
                {
                case D:  uShape |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RW: aEndPts[0].A.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RX: aEndPts[0].B.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RY: aEndPts[1].A.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RZ: aEndPts[1].B.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GW: aEndPts[0].A.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GX: aEndPts[0].B.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GY: aEndPts[1].A.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GZ: aEndPts[1].B.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BW: aEndPts[0].A.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BX: aEndPts[0].B.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BY: aEndPts[1].A.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BZ: aEndPts[1].B.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                default:
                    {
                        FillWithErrorColors( pOut );
                        return;
                    }
                }
            }
        }

        // Sign extend necessary end points
        if(bSigned)
        {
            aEndPts[0].A.SignExtend(info.RGBAPrec[0][0]);
        }
        if(bSigned || info.bTransformed)
        {
            for(std::size_t p = 0; p <= info.uPartitions; ++p)
            {
                if(p != 0)
                {
                    aEndPts[p].A.SignExtend(info.RGBAPrec[p][0]);
                }
                aEndPts[p].B.SignExtend(info.RGBAPrec[p][1]);
            }
        }

        // Inverse transform the end points
        if(info.bTransformed)
        {
            TransformInverse(aEndPts, info.RGBAPrec[0][0], bSigned);
        }

        // Read indices
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            std::size_t uNumBits = IsFixUpOffset(info.uPartitions, uShape, i) ? info.uIndexPrec-1 : info.uIndexPrec;
            if ( uStartBit + uNumBits > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }
            std::uint8_t uIndex = GetBits(uStartBit, uNumBits);

            if ( uIndex >= ((info.uPartitions > 0) ? 8 : 16) )
            {
                FillWithErrorColors( pOut );
                return;
            }

            std::size_t uRegion = g_aPartitionTable[info.uPartitions][uShape][i];

            // Unquantize endpoints and interpolate
            int r1 = Unquantize(aEndPts[uRegion].A.r, info.RGBAPrec[0][0].r, bSigned);
            int g1 = Unquantize(aEndPts[uRegion].A.g, info.RGBAPrec[0][0].g, bSigned);
            int b1 = Unquantize(aEndPts[uRegion].A.b, info.RGBAPrec[0][0].b, bSigned);
            int r2 = Unquantize(aEndPts[uRegion].B.r, info.RGBAPrec[0][0].r, bSigned);
            int g2 = Unquantize(aEndPts[uRegion].B.g, info.RGBAPrec[0][0].g, bSigned);
            int b2 = Unquantize(aEndPts[uRegion].B.b, info.RGBAPrec[0][0].b, bSigned);
            const int* aWeights = info.uPartitions > 0 ? g_aWeights3 : g_aWeights4;
            INTColor fc;
            fc.r = FinishUnquantize((r1 * (BC67_WEIGHT_MAX - aWeights[uIndex]) + r2 * aWeights[uIndex] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT, bSigned);
            fc.g = FinishUnquantize((g1 * (BC67_WEIGHT_MAX - aWeights[uIndex]) + g2 * aWeights[uIndex] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT, bSigned);
            fc.b = FinishUnquantize((b1 * (BC67_WEIGHT_MAX - aWeights[uIndex]) + b2 * aWeights[uIndex] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT, bSigned);

            PackedVector::HALF rgb[3];
            fc.ToF16(rgb, bSigned);

            pOut[i].r = PackedVector::XMConvertHalfToFloat( rgb[0] );
            pOut[i].g = PackedVector::XMConvertHalfToFloat( rgb[1] );
            pOut[i].b = PackedVector::XMConvertHalfToFloat( rgb[2] );
            pOut[i].a = 1.0f;
        }
    }
    else
    {
        // Per the BC6H format spec, we must return opaque black
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            pOut[i] = HDRColorA(0.0f, 0.0f, 0.0f, 1.0f);
        }
    }
}
}  // namespace DirectX
