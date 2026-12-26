// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::Decompress, DirectXTex/DirectXTexCompress.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_4_o2.cpp:683 holds the same library text as Decompress
// 0x10282a0 DirectX::Decompress
// CI hash: 0x10282a0 ?Decompress@DirectX@@YAHPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z
#include "FreeFunction_10282a0.h"

namespace DirectX
{
// Unpacks a list of block compressed images.
HRESULT Decompress(const Image* cImages, std::size_t nimages, const TexMetadata& metadata,
                      DXGI_FORMAT format, ScratchImage& images)
{
    if (!cImages || !nimages)
        return E_INVALIDARG;

    if (IsCompressed(format) || IsTypeless(format))
        return E_INVALIDARG;

    if (format == DXGI_FORMAT_UNKNOWN)
    {
        format = _DefaultDecompress(cImages[0].format);
        if (format == DXGI_FORMAT_UNKNOWN)
            return E_FAIL;
    }
    else
    {
        if (!IsValid(format))
            return E_INVALIDARG;
    }

    images.Release();

    TexMetadata mdata2 = metadata;
    mdata2.format = format;
    HRESULT hr = images.Initialize(mdata2);
    if (hr < 0)
        return hr;

    if (nimages != images.GetImageCount())
    {
        images.Release();
        return E_FAIL;
    }

    const Image* dest = images.GetImages();
    if (!dest)
    {
        images.Release();
        return E_POINTER;
    }

    for (std::size_t index = 0; index < nimages; ++index)
    {
        const Image& src = cImages[index];
        if (!IsCompressed(src.format))
        {
            images.Release();
            return E_FAIL;
        }

        if (src.width != dest[index].width || src.height != dest[index].height)
        {
            images.Release();
            return E_FAIL;
        }

        hr = _DecompressBC(src, dest[index]);
        if (hr < 0)
        {
            images.Release();
            return hr;
        }
    }

    return S_OK;
}
}  // namespace DirectX
