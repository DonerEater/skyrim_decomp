// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexP.h and DirectXTexConvert.cpp.
// Labels: v2
// DirectX, ConvertData, format, datasize, flags, _ConvertScanline, pBuffer, count, outFormat, inFormat, context, ptr1, ptr2: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _ConvertCompare: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has 0x10307a0 as Function10307a0, a placeholder whose typed pointers do not fit the search
// CONVERT_FLAGS, CONVF_FLOAT, CONVF_UNORM, CONVF_UINT, CONVF_SNORM, CONVF_SINT, CONVF_DEPTH, CONVF_STENCIL, CONVF_SHAREDEXP, CONVF_BGR, CONVF_XR, CONVF_PACKED, CONVF_BC, CONVF_R, CONVF_G, CONVF_B, CONVF_A, CONVF_RGB_MASK, CONVF_RGBA_MASK: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// g_ConvertTable: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); DirectXTex/DirectXTexConvert.cpp line 2835; declared only; 73 rows as the game has it, more at 8fe9c87
// g_SRGBDecodeTable, g_SRGBEncodeTable: GUESS(low); declared only; 8fe9c87 has no such tables, it computes the two curves
// ReadTable, DecodeByTable, EncodeByTable, table, value, v: GUESS(low)
// diffFlags, i, in, key, out, ptr, v1: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// channel, entry, low, place, two: GUESS(low); locals of ours
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// IsSRGB, DXGI_FORMAT: from unmapped/support/ScratchImage.h, labelled there
// TEX_FILTER_SRGB_IN, TEX_FILTER_SRGB_OUT: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared and labelled in ScratchImage.h
#pragma once

#include <cstddef>
#include <cstdint>

#define NDEBUG
#include <DirectXMath.h>

#include "ScratchImage.h"

namespace DirectX
{
// Bits that describe how a format stores its values.
enum CONVERT_FLAGS
{
    CONVF_FLOAT     = 0x1,
    CONVF_UNORM     = 0x2,
    CONVF_UINT      = 0x4,
    CONVF_SNORM     = 0x8,
    CONVF_SINT      = 0x10,
    CONVF_DEPTH     = 0x20,
    CONVF_STENCIL   = 0x40,
    CONVF_SHAREDEXP = 0x80,
    CONVF_BGR       = 0x100,
    CONVF_XR        = 0x200,
    CONVF_PACKED    = 0x400,
    CONVF_BC        = 0x800,
    CONVF_R         = 0x10000,
    CONVF_G         = 0x20000,
    CONVF_B         = 0x40000,
    CONVF_A         = 0x80000,
    CONVF_RGB_MASK  = 0x70000,
    CONVF_RGBA_MASK = 0xF0000,
};

// One row of the conversion table.
struct ConvertData
{
    DXGI_FORMAT   format;    // 00
    std::size_t   datasize;  // 08
    std::uint32_t flags;     // 10
};

// One row for each format that can be converted, in ascending order.
extern const ConvertData g_ConvertTable[73];  // declared only
// Linear values for sRGB ones and back.
extern const float g_SRGBDecodeTable[256];  // declared only
extern const float g_SRGBEncodeTable[256];  // declared only

// Orders two rows by format; main has the function under a placeholder name.
int _ConvertCompare(void* context, const void* ptr1, const void* ptr2);  // declared only

void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags);  // compared: 0x1030120
}  // namespace DirectX
