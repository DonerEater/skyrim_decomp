// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC6H.h, labelled there; the pinned image listing; sibling decompilation code).
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; adapted bodies: DirectX::D3DX_BC6H::Unquantize.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x103b5b0 DirectX::D3DX_BC6H::Unquantize
// CI hash: 0x103b5b0 ?Unquantize@D3DX_BC6H@DirectX@@CAHHE_N@Z
// Adapted bodies: DirectX::D3DX_BC6H::Unquantize, from DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT.
// D3DX_BC6H::Unquantize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The origin check reports D3DX_BC6H::Unquantize as similar to src/f4staging/f4blk_141d50000_c_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp (CC0-1.0)
#include "D3DX_BC6H_103b5b0.h"

#include <algorithm>
#include <cstring>
#include <utility>

namespace DirectX
{

// Unquantize of the block compressor.
int D3DX_BC6H::Unquantize(int comp, std::uint8_t uBitsPerComp, bool bSigned)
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

}  // namespace DirectX
