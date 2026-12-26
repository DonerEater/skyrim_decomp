// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: DirectX::ScratchImage::InitializeFromImage, DirectXTex/DirectXTexImage.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:378 holds the same library text as ScratchImage::InitializeFromImage
// 0x10211b0 DirectX::ScratchImage::InitializeFromImage
// CI hash: 0x10211b0 ?InitializeFromImage@ScratchImage@DirectX@@QEAAHAEBUImage@2@_N@Z
#include "ScratchImage_10211b0.h"

namespace DirectX
{
// Sets up a texture with one dimension, a special case of the one with two.
inline HRESULT ScratchImage::Initialize1D(DXGI_FORMAT fmt, std::size_t length, std::size_t arraySize, std::size_t mipLevels)
{
    if (!IsValid(fmt) || !length || !arraySize)
        return E_INVALIDARG;

    // 1D is a special case of the 2D case
    HRESULT hr = Initialize2D(fmt, length, 1, arraySize, mipLevels);
    if (hr < 0)
        return hr;

    _metadata.dimension = TEX_DIMENSION_TEXTURE1D;

    return S_OK;
}

// Makes a texture that holds a copy of one image.
HRESULT ScratchImage::InitializeFromImage(const Image& srcImage, bool allow1D)
{
    HRESULT hr = (srcImage.height > 1 || !allow1D)
                 ? Initialize2D(srcImage.format, srcImage.width, srcImage.height, 1, 1)
                 : Initialize1D(srcImage.format, srcImage.width, 1, 1);

    if (hr < 0)
        return hr;

    const std::uint8_t* sptr = srcImage.pixels;
    if (!sptr)
        return E_POINTER;

    std::uint8_t* dptr = _image[0].pixels;
    if (!dptr)
        return E_POINTER;

    for (std::size_t y = 0; y < srcImage.height; ++y)
    {
        _CopyScanline(dptr, _image[0].rowPitch, sptr, srcImage.rowPitch, srcImage.format, TEXP_SCANLINE_NONE);
        sptr += srcImage.rowPitch;
        dptr += _image[0].rowPitch;
    }

    return S_OK;
}
}  // namespace DirectX
