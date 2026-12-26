// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; the widths of the constants follow momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Labels: v2
// DirectX, D3DX_BC7, EmitBlock, EncodeParams, pEP, uShape, uRotation, uIndexMode, aEndPts, aIndex, aIndex2, uPartitions, uPBits, uIndexPrec, uIndexPrec2, RGBAPrec, RGBAPrecWithP, uStartBit, uNumEP, aPVote, aCount, ch, ep, idx, aI1, aI2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_0_o2.cpp holds the same library text as D3DX_BC7::EmitBlock; the text here is from DirectXTex, with that file's widths
#pragma once

#include "D3DX_BC7.h"
