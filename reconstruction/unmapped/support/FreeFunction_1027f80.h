// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Compress: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// BC_FLAGS, BC_FLAGS_NONE, E_NOTIMPL, TEX_COMPRESS_PARALLEL, IsTypeless, degenerate: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1028500.h"

namespace DirectX
{
// Options of the BC1 to BC3 encoders.
enum BC_FLAGS
{
    BC_FLAGS_NONE       = 0x0,
    BC_FLAGS_DITHER_RGB = 0x10000,
    BC_FLAGS_DITHER_A   = 0x20000,
    BC_FLAGS_UNIFORM    = 0x40000,
};

constexpr std::uint32_t TEX_COMPRESS_PARALLEL = 0x10000000;
constexpr HRESULT E_NOTIMPL = static_cast<HRESULT>(0x80004001);

bool IsTypeless(DXGI_FORMAT fmt);  // external: 0x1028460
HRESULT Compress(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata, DXGI_FORMAT format, std::uint32_t compress, float alphaRef, ScratchImage& cImages);  // compared: 0x1027f80
}  // namespace DirectX
