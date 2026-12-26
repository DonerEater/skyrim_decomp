// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::Compress, DirectXTex/DirectXTexCompress.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_4_o2.cpp:306 holds the same library text as Compress
// 0x1027e30 DirectX::Compress
// CI hash: 0x1027e30 ?Compress@DirectX@@YAHAEBUImage@1@W4DXGI_FORMAT@@IMAEAVScratchImage@1@@Z
#include "FreeFunction_1027e30.h"

namespace DirectX
{
// Packs one image into a block compressed format.
HRESULT Compress(const Image& srcImage, DXGI_FORMAT format, std::uint32_t compress, float alphaRef, ScratchImage& image)
{
    if (IsCompressed(srcImage.format) || !IsCompressed(format) || IsTypeless(format))
        return E_INVALIDARG;

    // Image size must be a multiple of 4 (degenerate cases for mipmaps are allowed)
    bool degenerate = false;

    std::size_t width = srcImage.width;
    if ((width % 4) != 0)
    {
        if (width != 1 && width != 2)
            return E_INVALIDARG;

        degenerate = true;
    }

    std::size_t height = srcImage.height;
    if ((height % 4) != 0)
    {
        if (height != 1 && height != 2)
            return E_INVALIDARG;

        degenerate = true;
    }

    // Create compressed image
    HRESULT hr = image.Initialize2D(format, width, height, 1, 1);
    if (hr < 0)
        return hr;

    const Image* img = image.GetImage(0, 0, 0);
    if (!img)
    {
        image.Release();
        return E_POINTER;
    }

    // Compress single image
    if ((compress & TEX_COMPRESS_PARALLEL) && !degenerate)
    {
        return E_NOTIMPL;
    }
    else
    {
        // The three flags the block encoders know
        hr = _CompressBC(srcImage, *img, compress & (BC_FLAGS_DITHER_RGB | BC_FLAGS_DITHER_A | BC_FLAGS_UNIFORM), alphaRef, degenerate);
    }

    if (hr < 0)
        image.Release();

    return hr;
}
}  // namespace DirectX
