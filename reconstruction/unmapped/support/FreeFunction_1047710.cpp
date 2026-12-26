// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; sibling source; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp, D3DX_BC7::Unquantize, as D3DX_BC7.h holds it; written as free functions.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1047710 Unquantize_1047710
// CI hash: 0x1047710 ?Unquantize_1047710@@YA?AVLDRColorA@DirectX@@AEBV12@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d66610.cpp:1 (similar body: D3DX_BC7::Unquantize, the same library text)
#include "FreeFunction_1047710.h"

namespace
{
// Widens one channel of uPrec bits to eight by repeating its top bits.
inline std::uint8_t UnquantizeChannel_1047710(std::uint8_t comp, std::size_t uPrec)
{
    comp = comp << (8 - uPrec);
    return comp | (comp >> uPrec);
}
}

// Widens each channel of a colour; alpha is 255 when the mode gives it no bits.
DirectX::LDRColorA Unquantize_1047710(const DirectX::LDRColorA& c, const DirectX::LDRColorA& RGBAPrec)
{
    DirectX::LDRColorA q;
    q.r = UnquantizeChannel_1047710(c.r, RGBAPrec.r);
    q.g = UnquantizeChannel_1047710(c.g, RGBAPrec.g);
    q.b = UnquantizeChannel_1047710(c.b, RGBAPrec.b);
    q.a = RGBAPrec.a > 0 ? UnquantizeChannel_1047710(c.a, RGBAPrec.a) : 255;
    return q;
}
