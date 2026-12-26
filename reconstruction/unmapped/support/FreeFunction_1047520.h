// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC6H.h, labelled there; the pinned image listing; sibling decompilation code).
// Code origin: declarations from the merged header.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// TransformInverse: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// TransformInverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports TransformInverse as similar to src/f4staging/f4blk_141d50000_d_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp (CC0-1.0)
#pragma once

#include "D3DX_BC6H.h"

namespace DirectX
{
void TransformInverse(INTEndPntPair aEndPts[], const LDRColorA& Prec, bool bSigned);  // compared: 0x1047520
}
