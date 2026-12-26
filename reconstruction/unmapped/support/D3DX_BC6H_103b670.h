// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC6H.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out.
// Labels: v2
// DirectX, D3DX_BC6H, EndPointsFit, NBits, EncodeParams, pEP, aEndPts, bTransformed, bIsSigned, Prec0, Prec1, Prec2, Prec3, aBits, n, nb: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp holds the same library text as D3DX_BC6H::EndPointsFit; the text here is from DirectXTex
#pragma once

#include "D3DX_BC6H.h"
