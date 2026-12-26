// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC7.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// DirectX, D3DX_BC7, MapColors, EncodeParams, pEP, aColors, np, uIndexMode, endPts, fMinErr, uIndexPrec, uIndexPrec2, aPalette, fTotalErr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d61e60.cpp holds the same library text as D3DX_BC7::MapColors; the text here is from DirectXTex
#pragma once

#include "D3DX_BC7.h"
