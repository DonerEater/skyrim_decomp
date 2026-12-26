// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DirectX::D3DXEncodeBC2_1034da0, D3DXEncodeBC2_1034da0, EncodeBC1_1034da0, HDRColorA_1034da0, D3DX_BC1_1034da0, D3DX_BC2_1034da0, BC_FLAGS_DITHER_A, r, g, b, a, rgb, bitmap, bc1, pBC, pColor, flags, Color, pBC2, fError, fAlph, u, fDiff, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DirectX, D3DXEncodeBC2_1034da0, EncodeBC1_1034da0: GUESS(low); encodes a 4x4 block into BC2 format with optional alpha dithering
#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace DirectX
{
struct HDRColorA_1034da0
{
    float r, g, b, a;
};

struct D3DX_BC1_1034da0
{
    std::uint16_t rgb[2];
    std::uint32_t bitmap;
};

struct D3DX_BC2_1034da0
{
    std::uint32_t    bitmap[2];
    D3DX_BC1_1034da0 bc1;
};

enum { BC_FLAGS_DITHER_A = 0x20000 };

void EncodeBC1_1034da0(D3DX_BC1_1034da0* pBC, const HDRColorA_1034da0* pColor, bool bColorKey, float alphaRef, std::uint32_t flags);  // callee at 0x1036520
void D3DXEncodeBC2_1034da0(std::uint8_t* pBC, const __m128* pColor, std::uint32_t flags);
}
