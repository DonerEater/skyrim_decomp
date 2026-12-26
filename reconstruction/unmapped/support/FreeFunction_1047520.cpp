// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC6H.h, labelled there; the pinned image listing; sibling decompilation code).
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; adapted bodies: DirectX::TransformInverse.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1047520 DirectX::TransformInverse
// CI hash: 0x1047520 ?TransformInverse@DirectX@@YAXQEAUINTEndPntPair@1@AEBVLDRColorA@1@_N@Z
// Adapted bodies: DirectX::TransformInverse, from DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT.
// TransformInverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports TransformInverse as similar to src/f4staging/f4blk_141d50000_d_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp (CC0-1.0)
#include "FreeFunction_1047520.h"

#include <algorithm>
#include <cstring>
#include <utility>

namespace DirectX
{

// TransformInverse of the block compressor.
void TransformInverse(INTEndPntPair aEndPts[], const LDRColorA& Prec, bool bSigned)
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

}  // namespace DirectX
