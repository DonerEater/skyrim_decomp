// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::Compress, DirectXTex/DirectXTexCompress.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_4_o2.cpp:428 holds the same library text as Compress
// 0x1027f80 DirectX::Compress
// CI hash: 0x1027f80 ?Compress@DirectX@@YAHPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@IMAEAVScratchImage@1@@Z
#include "FreeFunction_1027f80.h"

namespace DirectX
{
// Packs a list of images into a block compressed format.
HRESULT Compress(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                      DXGI_FORMAT format, std::uint32_t compress, float alphaRef, ScratchImage& cImages)
{
    if (!srcImages || !nimages)
        return E_INVALIDARG;

    if (!IsCompressed(format) || IsTypeless(format))
        return E_INVALIDARG;

    // Image size must be a multiple of 4 (degenerate cases for mipmaps are allowed)
    std::size_t width = srcImages[0].width;
    if ((width % 4) != 0)
    {
        if (width != 1 && width != 2)
            return E_INVALIDARG;
    }

    std::size_t height = srcImages[0].height;
    if ((height % 4) != 0)
    {
        if (height != 1 && height != 2)
            return E_INVALIDARG;
    }

    cImages.Release();

    TexMetadata mdata2 = metadata;
    mdata2.format = format;
    HRESULT hr = cImages.Initialize(mdata2);
    if (hr < 0)
        return hr;

    if (nimages != cImages.GetImageCount())
    {
        cImages.Release();
        return E_FAIL;
    }

    const Image* dest = cImages.GetImages();
    if (!dest)
    {
        cImages.Release();
        return E_POINTER;
    }

    for (std::size_t index = 0; index < nimages; ++index)
    {
        const Image& src = srcImages[index];

        height = src.height;
        width = src.width;
        if (width != dest[index].width || height != dest[index].height)
        {
            cImages.Release();
            return E_FAIL;
        }

        bool degenerate = (height < 4) || (width < 4);

        if ((compress & TEX_COMPRESS_PARALLEL) && !degenerate)
        {
            return E_NOTIMPL;
        }
        else
        {
            // The three flags the block encoders know
            hr = _CompressBC(src, dest[index], compress & (BC_FLAGS_DITHER_RGB | BC_FLAGS_DITHER_A | BC_FLAGS_UNIFORM), alphaRef, degenerate);
            if (hr < 0)
            {
                cImages.Release();
                return hr;
            }
        }
    }

    return S_OK;
}
}  // namespace DirectX
