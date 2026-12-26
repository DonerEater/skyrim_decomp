// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp and BC.h; debug checks are left out.
// Labels: v2
// D3DXEncodeBC1, OptimizeAlpha, pColor, pBC, alphaRef, flags, bRange, pX, pY, pPoints, cSteps: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// MAX_VALUE, MIN_VALUE, d2X, d2Y, dX, dY, f, fDiff, fDot, fScale, fSteps, fX, fY, iIteration, iPoint, iStep, pC, pD, pSteps: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
// pC6, pD6, pC8, pD8: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC.h lines 728 to 731, inside OptimizeAlpha there as here
// Color, clr, fAlph, fError, i, pBC1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// DirectX, HDRColorA, NUM_PIXELS_PER_BLOCK, a, r, g, b, EncodeBC1, D3DX_BC1: from unmapped/support/HDRColorA.h, labelled there
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// BC_FLAGS_DITHER_A: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared and labelled in HDRColorA.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <algorithm>

#include "HDRColorA.h"

// DirectXMath's debug checks are left out, as in a release build.
#define NDEBUG
#include <DirectXMath.h>

namespace DirectX
{
#pragma warning(push)
#pragma warning(disable : 4127)
// Finds two end values whose palette of cSteps steps, 6 or 8, fits the 16 values; with bRange they lie in -1 to 1, else in 0 to 1.
template <bool bRange> void OptimizeAlpha(float *pX, float *pY, const float *pPoints, std::size_t cSteps)  // compared: 0x1035ab0 here, 0x1039310 in the unit of that address
{
    static const float pC6[] = { 5.0f/5.0f, 4.0f/5.0f, 3.0f/5.0f, 2.0f/5.0f, 1.0f/5.0f, 0.0f/5.0f };
    static const float pD6[] = { 0.0f/5.0f, 1.0f/5.0f, 2.0f/5.0f, 3.0f/5.0f, 4.0f/5.0f, 5.0f/5.0f };
    static const float pC8[] = { 7.0f/7.0f, 6.0f/7.0f, 5.0f/7.0f, 4.0f/7.0f, 3.0f/7.0f, 2.0f/7.0f, 1.0f/7.0f, 0.0f/7.0f };
    static const float pD8[] = { 0.0f/7.0f, 1.0f/7.0f, 2.0f/7.0f, 3.0f/7.0f, 4.0f/7.0f, 5.0f/7.0f, 6.0f/7.0f, 7.0f/7.0f };

    const float *pC = (6 == cSteps) ? pC6 : pC8;
    const float *pD = (6 == cSteps) ? pD6 : pD8;

    float MAX_VALUE = 1.0f;
    float MIN_VALUE;
    if (bRange)
    {
        MIN_VALUE = -1.0f;
    }
    else
    {
        MIN_VALUE = 0.0f;
    }

    // Find Min and Max points, as starting point
    float fX = MAX_VALUE;
    float fY = MIN_VALUE;

    if(8 == cSteps)
    {
        for(std::size_t iPoint = 0; iPoint < NUM_PIXELS_PER_BLOCK; iPoint++)
        {
            if(pPoints[iPoint] < fX)
                fX = pPoints[iPoint];

            if(pPoints[iPoint] > fY)
                fY = pPoints[iPoint];
        }
    }
    else
    {
        for(std::size_t iPoint = 0; iPoint < NUM_PIXELS_PER_BLOCK; iPoint++)
        {
            if(pPoints[iPoint] < fX && pPoints[iPoint] > MIN_VALUE)
                fX = pPoints[iPoint];

            if(pPoints[iPoint] > fY && pPoints[iPoint] < MAX_VALUE)
                fY = pPoints[iPoint];
        }

        if (fX == fY)
        {
            fY = MAX_VALUE;
        }
    }

    // Use Newton's Method to find local minima of sum-of-squares error.
    float fSteps = (float) (cSteps - 1);

    for(std::size_t iIteration = 0; iIteration < 8; iIteration++)
    {
        float fScale;

        if((fY - fX) < (1.0f / 256.0f))
            break;

        fScale = fSteps / (fY - fX);

        // Calculate new steps
        float pSteps[8];

        for(std::size_t iStep = 0; iStep < cSteps; iStep++)
            pSteps[iStep] = pC[iStep] * fX + pD[iStep] * fY;

        if(6 == cSteps)
        {
            pSteps[6] = MIN_VALUE;
            pSteps[7] = MAX_VALUE;
        }

        // Evaluate function, and derivatives
        float dX  = 0.0f;
        float dY  = 0.0f;
        float d2X = 0.0f;
        float d2Y = 0.0f;

        for(std::size_t iPoint = 0; iPoint < NUM_PIXELS_PER_BLOCK; iPoint++)
        {
            float fDot = (pPoints[iPoint] - fX) * fScale;

            std::size_t iStep;

            if(fDot <= 0.0f)
                iStep = ((6 == cSteps) && (pPoints[iPoint] <= fX * 0.5f)) ? 6 : 0;
            else if(fDot >= fSteps)
                iStep = ((6 == cSteps) && (pPoints[iPoint] >= (fY + 1.0f) * 0.5f)) ? 7 : (cSteps - 1);
            else
                iStep = static_cast<std::int32_t>(fDot + 0.5f);

            if(iStep < cSteps)
            {
                // D3DX had this computation backwards (pPoints[iPoint] - pSteps[iStep])
                // this fix improves RMS of the alpha component
                float fDiff = pSteps[iStep] - pPoints[iPoint];

                dX  += pC[iStep] * fDiff;
                d2X += pC[iStep] * pC[iStep];

                dY  += pD[iStep] * fDiff;
                d2Y += pD[iStep] * pD[iStep];
            }
        }

        // Move endpoints
        if(d2X > 0.0f)
            fX -= dX / d2X;

        if(d2Y > 0.0f)
            fY -= dY / d2Y;

        if(fX > fY)
        {
            float f = fX; fX = fY; fY = f;
        }

        if((dX * dX < (1.0f / 64.0f)) && (dY * dY < (1.0f / 64.0f)))
            break;
    }

    *pX = (fX < MIN_VALUE) ? MIN_VALUE : (fX > MAX_VALUE) ? MAX_VALUE : fX;
    *pY = (fY < MIN_VALUE) ? MIN_VALUE : (fY > MAX_VALUE) ? MAX_VALUE : fY;
}
#pragma warning(pop)

void D3DXEncodeBC1(std::uint8_t* pBC, const XMVECTOR* pColor, float alphaRef, std::uint32_t flags);  // compared: 0x1034590
}  // namespace DirectX
