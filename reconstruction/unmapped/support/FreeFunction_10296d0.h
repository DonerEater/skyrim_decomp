// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h; the graphics interface declarations are only what the code needs.
// Labels: v2
// DirectX, IsSupportedTexture, pDevice, metadata, IsCubemap, fmt, fl, arraySize, iWidth, iHeight, iDepth, formatSupport: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// hr: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D11_REQ_MIP_LEVELS, D3D11_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION, D3D11_REQ_TEXTURE1D_U_DIMENSION, D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION, D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION, D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION, D3D11_REQ_TEXTURECUBE_DIMENSION, D3D10_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION, D3D10_REQ_TEXTURE1D_U_DIMENSION, D3D10_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION, D3D10_REQ_TEXTURE2D_U_OR_V_DIMENSION, D3D10_REQ_TEXTURE3D_U_V_OR_W_DIMENSION, D3D10_REQ_TEXTURECUBE_DIMENSION: GUESS(low) STANDIN; spelled as the platform headers spell them
// D3D_FL9_3_REQ_TEXTURE1D_U_DIMENSION, D3D_FL9_1_REQ_TEXTURE1D_U_DIMENSION, D3D_FL9_3_REQ_TEXTURECUBE_DIMENSION, D3D_FL9_1_REQ_TEXTURECUBE_DIMENSION, D3D_FL9_3_REQ_TEXTURE2D_U_OR_V_DIMENSION, D3D_FL9_1_REQ_TEXTURE2D_U_OR_V_DIMENSION, D3D_FL9_1_REQ_TEXTURE3D_U_V_OR_W_DIMENSION, D3D11_FORMAT_SUPPORT_TEXTURE1D, D3D11_FORMAT_SUPPORT_TEXTURE2D, D3D11_FORMAT_SUPPORT_TEXTURE3D, D3D11_FORMAT_SUPPORT_TEXTURECUBE: GUESS(low) STANDIN; spelled as the platform headers spell them
// HRESULT, UINT, DXGI_FORMAT, ID3D11Device, CheckFormatSupport, GetFeatureLevel, D3D_FEATURE_LEVEL, D3D_FEATURE_LEVEL_9_3, D3D_FEATURE_LEVEL_10_0, D3D_FEATURE_LEVEL_10_1, D3D_FEATURE_LEVEL_11_0: from unmapped/support/ID3D11Device.h, labelled there
// TexMetadata, width, height, depth, mipLevels, miscFlags, format, dimension, IsValid, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, TEX_MISC_TEXTURECUBE: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t D3D11_REQ_MIP_LEVELS = 15;
constexpr std::uint32_t D3D11_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION = 2048;
constexpr std::uint32_t D3D11_REQ_TEXTURE1D_U_DIMENSION = 16384;
constexpr std::uint32_t D3D11_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION = 2048;
constexpr std::uint32_t D3D11_REQ_TEXTURE2D_U_OR_V_DIMENSION = 16384;
constexpr std::uint32_t D3D11_REQ_TEXTURE3D_U_V_OR_W_DIMENSION = 2048;
constexpr std::uint32_t D3D11_REQ_TEXTURECUBE_DIMENSION = 16384;
constexpr std::uint32_t D3D10_REQ_TEXTURE1D_ARRAY_AXIS_DIMENSION = 512;
constexpr std::uint32_t D3D10_REQ_TEXTURE1D_U_DIMENSION = 8192;
constexpr std::uint32_t D3D10_REQ_TEXTURE2D_ARRAY_AXIS_DIMENSION = 512;
constexpr std::uint32_t D3D10_REQ_TEXTURE2D_U_OR_V_DIMENSION = 8192;
constexpr std::uint32_t D3D10_REQ_TEXTURE3D_U_V_OR_W_DIMENSION = 2048;
constexpr std::uint32_t D3D10_REQ_TEXTURECUBE_DIMENSION = 8192;
constexpr std::uint32_t D3D_FL9_3_REQ_TEXTURE1D_U_DIMENSION = 4096;
constexpr std::uint32_t D3D_FL9_1_REQ_TEXTURE1D_U_DIMENSION = 2048;
constexpr std::uint32_t D3D_FL9_3_REQ_TEXTURECUBE_DIMENSION = 4096;
constexpr std::uint32_t D3D_FL9_1_REQ_TEXTURECUBE_DIMENSION = 512;
constexpr std::uint32_t D3D_FL9_3_REQ_TEXTURE2D_U_OR_V_DIMENSION = 4096;
constexpr std::uint32_t D3D_FL9_1_REQ_TEXTURE2D_U_OR_V_DIMENSION = 2048;
constexpr std::uint32_t D3D_FL9_1_REQ_TEXTURE3D_U_V_OR_W_DIMENSION = 256;
constexpr std::uint32_t D3D11_FORMAT_SUPPORT_TEXTURE1D = 0x10;
constexpr std::uint32_t D3D11_FORMAT_SUPPORT_TEXTURE2D = 0x20;
constexpr std::uint32_t D3D11_FORMAT_SUPPORT_TEXTURE3D = 0x40;
constexpr std::uint32_t D3D11_FORMAT_SUPPORT_TEXTURECUBE = 0x80;

namespace DirectX
{
bool IsSupportedTexture(ID3D11Device* pDevice, const TexMetadata& metadata);  // compared: 0x10296d0
}  // namespace DirectX
