// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.cpp and BC.h; debug checks are left out.
// Labels: v2
// D3DXEncodeBC3, pBC, pColor, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pSteps6: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC.cpp line 1048, inside D3DXEncodeBC3 there as here
// pSteps8: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/BC.cpp line 1049, inside D3DXEncodeBC3 there
// DirectX, HDRColorA, D3DX_BC3, D3DX_BC1, EncodeBC1, NUM_PIXELS_PER_BLOCK, a, alpha, bc1, bitmap: from unmapped/support/HDRColorA.h, labelled there
// Color, bAlphaA, bAlphaB, dw, fAlph, fAlpha, fDiff, fDot, fError, fMaxAlpha, fMinAlpha, fScale, fStep, fSteps, i, iLim, iMin, iSet, iStep, pBC3, pSteps, uSteps: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
// fAlphaA, fAlphaB: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// OptimizeAlpha: from unmapped/support/FreeFunction_1034590.h, labelled there
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
#pragma once

#include <cstdint>

#include "HDRColorA.h"

// DirectXMath's debug checks are left out, as in a release build.
#define NDEBUG
#include <DirectXMath.h>

namespace DirectX
{
// The palette index of each of the 8 alpha steps.
// A library table, written and named as the library has it; it stands in the header because PROVENANCE.md, "Library lookup
// tables", asks for that. A match does not test its values.
static const std::size_t pSteps8[] = { 0, 2, 3, 4, 5, 6, 7, 1 };

void D3DXEncodeBC3(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // compared: 0x10351c0
}  // namespace DirectX
