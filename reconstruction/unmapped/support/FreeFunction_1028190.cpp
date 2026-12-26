// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexCompress.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::Decompress, DirectXTex/DirectXTexCompress.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_4_o2.cpp:572 holds the same library text as Decompress
// 0x1028190 DirectX::Decompress
// CI hash: 0x1028190 ?Decompress@DirectX@@YAHAEBUImage@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z
#include "FreeFunction_1028190.h"

namespace DirectX
{
// Unpacks one block compressed image.
HRESULT Decompress(const Image& cImage, DXGI_FORMAT format, ScratchImage& image)
{
    if (IsCompressed(format) || IsTypeless(format))
        return E_INVALIDARG;

    if (format == DXGI_FORMAT_UNKNOWN)
    {
        // Pick a default decompressed format based on BC input format
        format = _DefaultDecompress(cImage.format);
        if (format == DXGI_FORMAT_UNKNOWN)
            return E_INVALIDARG;
    }
    else
    {
        if (!IsCompressed(cImage.format) || !IsValid(format))
            return E_INVALIDARG;
    }

    // Create decompressed image
    HRESULT hr = image.Initialize2D(format, cImage.width, cImage.height, 1, 1);
    if (hr < 0)
        return hr;

    const Image* img = image.GetImage(0, 0, 0);
    if (!img)
    {
        image.Release();
        return E_POINTER;
    }

    // Decompress single image
    hr = _DecompressBC(cImage, *img);
    if (hr < 0)
        image.Release();

    return hr;
}
}  // namespace DirectX
