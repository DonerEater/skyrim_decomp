// Source exposure: mixed (community library source: DirectXTex, MIT, here and through ScratchImage.h and FreeFunction_102be80.h, labelled there; the copy of it in the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: DirectX::ScratchImage::InitializeArrayFromImages, DirectX::ScratchImage::Initialize1D, DirectXTex/DirectXTexImage.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_f_o2.cpp:482 holds the same library text as ScratchImage::InitializeArrayFromImages
// 0x10212e0 DirectX::ScratchImage::InitializeArrayFromImages
// CI hash: 0x10212e0 ?InitializeArrayFromImages@ScratchImage@DirectX@@QEAAHPEBUImage@2@_K_N@Z
#include "ScratchImage_10212e0.h"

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

// Makes a texture array that holds copies of several images.
HRESULT ScratchImage::InitializeArrayFromImages(const Image* images, std::size_t nImages, bool allow1D)
{
    if (!images || !nImages)
        return E_INVALIDARG;

    DXGI_FORMAT format = images[0].format;
    std::size_t width = images[0].width;
    std::size_t height = images[0].height;

    for (std::size_t index = 0; index < nImages; ++index)
    {
        if (!images[index].pixels)
            return E_POINTER;

        if (images[index].format != format || images[index].width != width || images[index].height != height)
        {
            // All images must be the same format, width, and height
            return E_FAIL;
        }
    }

    HRESULT hr = (height > 1 || !allow1D)
                 ? Initialize2D(format, width, height, nImages, 1)
                 : Initialize1D(format, width, nImages, 1);

    if (hr < 0)
        return hr;

    for (std::size_t index = 0; index < nImages; ++index)
    {
        const std::uint8_t* sptr = images[index].pixels;
        if (!sptr)
            return E_POINTER;

        std::uint8_t* dptr = _image[index].pixels;
        if (!dptr)
            return E_POINTER;

        for (std::size_t y = 0; y < height; ++y)
        {
            _CopyScanline(dptr, _image[index].rowPitch, sptr, images[index].rowPitch, format, TEXP_SCANLINE_NONE);
            sptr += images[index].rowPitch;
            dptr += _image[index].rowPitch;
        }
    }

    return S_OK;
}
}  // namespace DirectX
