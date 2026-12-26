// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187, 598feda, e4e6c6c, 6323465 and b610af4 (all Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out. The library keeps these three functions in one file with the rest of the BC7 coder.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DX_BC7::PerturbOne, DirectX::D3DX_BC7::Exhaustive, DirectX::D3DX_BC7::OptimizeOne, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_0_f2.cpp:253 holds the same library text as D3DX_BC7::OptimizeOne; the text here is from DirectXTex
// 0x1040450 DirectX::D3DX_BC7::PerturbOne
// CI hash: 0x1040450 ?PerturbOne@D3DX_BC7@DirectX@@AEBAMPEBUEncodeParams@12@QEBVLDRColorA@2@_K22AEBULDREndPntPair@2@AEAU52@ME@Z
// 0x1040710 DirectX::D3DX_BC7::Exhaustive
// CI hash: 0x1040710 ?Exhaustive@D3DX_BC7@DirectX@@AEBAXPEBUEncodeParams@12@QEBVLDRColorA@2@_K22AEAMAEAULDREndPntPair@2@@Z
// 0x1040bd0 DirectX::D3DX_BC7::OptimizeOne
// CI hash: 0x1040bd0 ?OptimizeOne@D3DX_BC7@DirectX@@AEBAXPEBUEncodeParams@12@QEBVLDRColorA@2@_K2MAEBULDREndPntPair@2@AEAU52@@Z
#define NDEBUG
#include "D3DX_BC7_1040450.h"

#include <algorithm>

namespace DirectX
{
// Improves the end points of one region channel by channel.
void D3DX_BC7::OptimizeOne(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode,
                           float fOrgErr, const LDREndPntPair& org, LDREndPntPair& opt) const
{
    float fOptErr = fOrgErr;
    opt = org;

    LDREndPntPair new_a, new_b;
    LDREndPntPair newEndPts;
    std::uint8_t do_b;

    // now optimize each channel separately
    for(std::size_t ch = 0; ch < BC7_NUM_CHANNELS; ++ch)
    {
        if(ms_aInfo[pEP->uMode].RGBAPrecWithP[ch] == 0)
            continue;

        // figure out which endpoint when perturbed gives the most improvement and start there
        // if we just alternate, we can easily end up in a local minima
        float fErr0 = PerturbOne(pEP, aColors, np, uIndexMode, ch, opt, new_a, fOptErr, 0);    // perturb endpt A
        float fErr1 = PerturbOne(pEP, aColors, np, uIndexMode, ch, opt, new_b, fOptErr, 1);    // perturb endpt B

        std::uint8_t& copt_a = opt.A[ch];
        std::uint8_t& copt_b = opt.B[ch];
        std::uint8_t& cnew_a = new_a.A[ch];
        // NOTE: original binds cnew_b to new_a.B, not new_b.B, so the end point of the B trial is not what is copied below.
        std::uint8_t& cnew_b = new_a.B[ch];

        if(fErr0 < fErr1)
        {
            if(fErr0 >= fOptErr)
                continue;
            copt_a = cnew_a;
            fOptErr = fErr0;
            do_b = 1;        // do B next
        }
        else
        {
            if(fErr1 >= fOptErr)
                continue;
            copt_b = cnew_b;
            fOptErr = fErr1;
            do_b = 0;        // do A next
        }

        // now alternate endpoints and keep trying until there is no improvement
        for( ; ; )
        {
            float fErr = PerturbOne(pEP, aColors, np, uIndexMode, ch, opt, newEndPts, fOptErr, do_b);
            if(fErr >= fOptErr)
                break;
            if(do_b == 0)
                copt_a = cnew_a;
            else
                copt_b = cnew_b;
            fOptErr = fErr;
            do_b = 1 - do_b;    // now move the other endpoint
        }
    }

    // finally, do a small exhaustive search around what we think is the global minima to be sure
    for(std::size_t ch = 0; ch < BC7_NUM_CHANNELS; ch++)
        Exhaustive(pEP, aColors, np, uIndexMode, ch, fOptErr, opt);
}

// Tries all pairs near the current end points of one channel.
void D3DX_BC7::Exhaustive(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode, std::size_t ch,
                          float& fOrgErr, LDREndPntPair& optEndPt) const
{
    const std::uint8_t uPrec = ms_aInfo[pEP->uMode].RGBAPrecWithP[ch];
    LDREndPntPair tmpEndPt;
    if(fOrgErr == 0)
        return;

    int delta = 5;

    // ok figure out the range of A and B
    tmpEndPt = optEndPt;
    int alow = std::max<int>(0, int(optEndPt.A[ch]) - delta);
    int ahigh = std::min<int>((1 << uPrec) - 1, int(optEndPt.A[ch]) + delta);
    int blow = std::max<int>(0, int(optEndPt.B[ch]) - delta);
    int bhigh = std::min<int>((1 << uPrec) - 1, int(optEndPt.B[ch]) + delta);
    int amin = 0;
    int bmin = 0;

    float fBestErr = fOrgErr;
    if(optEndPt.A[ch] <= optEndPt.B[ch])
    {
        // keep a <= b
        for(int a = alow; a <= ahigh; ++a)
        {
            for(int b = std::max<int>(a, blow); b < bhigh; ++b)
            {
                tmpEndPt.A[ch] = (std::uint8_t) a;
                tmpEndPt.B[ch] = (std::uint8_t) b;

                float fErr = MapColors(pEP, aColors, np, uIndexMode, tmpEndPt, fBestErr);
                if(fErr < fBestErr)
                {
                    amin = a;
                    bmin = b;
                    fBestErr = fErr;
                }
            }
        }
    }
    else
    {
        // keep b <= a
        for(int b = blow; b < bhigh; ++b)
        {
            for(int a = std::max<int>(b, alow); a <= ahigh; ++a)
            {
                tmpEndPt.A[ch] = (std::uint8_t) a;
                tmpEndPt.B[ch] = (std::uint8_t) b;

                float fErr = MapColors(pEP, aColors, np, uIndexMode, tmpEndPt, fBestErr);
                if(fErr < fBestErr)
                {
                    amin = a;
                    bmin = b;
                    fBestErr = fErr;
                }
            }
        }
    }

    if(fBestErr < fOrgErr)
    {
        optEndPt.A[ch] = (std::uint8_t) amin;
        optEndPt.B[ch] = (std::uint8_t) bmin;
        fOrgErr = fBestErr;
    }
}

// Searches one channel of one end point in halving steps, returns the smallest error and leaves the better pair in newEndPts.
float D3DX_BC7::PerturbOne(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode, std::size_t ch,
                           const LDREndPntPair &oldEndPts, LDREndPntPair &newEndPts, float fOldErr, std::uint8_t do_b) const
{
    const int prec = ms_aInfo[pEP->uMode].RGBAPrecWithP[ch];
    LDREndPntPair tmp_endPts = newEndPts = oldEndPts;
    float fMinErr = fOldErr;
    // Where the channel stands in the best pair so far and in the pair on trial.
    std::uint8_t* pnew_c = (do_b ? &newEndPts.B[ch] : &newEndPts.A[ch]);
    std::uint8_t* ptmp_c = (do_b ? &tmp_endPts.B[ch] : &tmp_endPts.A[ch]);

    // do a logarithmic search for the best error for this endpoint (which)
    for(int step = 1 << (prec-1); step; step >>= 1)
    {
        bool bImproved = false;
        int beststep = 0;
        for(int sign = -1; sign <= 1; sign += 2)
        {
            int tmp = int(*pnew_c) + sign * step;
            if(tmp < 0 || tmp >= (1 << prec))
                continue;
            else
                *ptmp_c = (std::uint8_t) tmp;

            float fTotalErr = MapColors(pEP, aColors, np, uIndexMode, tmp_endPts, fMinErr);
            if(fTotalErr < fMinErr)
            {
                bImproved = true;
                fMinErr = fTotalErr;
                beststep = sign * step;
            }
        }

        // if this was an improvement, move the endpoint and continue search from there
        if(bImproved)
            *pnew_c = std::uint8_t(int(*pnew_c) + beststep);
    }
    return fMinErr;
}
}  // namespace DirectX
