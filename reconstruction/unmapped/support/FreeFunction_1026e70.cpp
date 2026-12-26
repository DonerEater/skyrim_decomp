// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_DecodeMetadata, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_d_o2.cpp:928 holds the same library text as _DecodeMetadata
// 0x1026e70 DirectX::_DecodeMetadata
// CI hash: 0x1026e70 ?_DecodeMetadata@DirectX@@YAHIPEAUIWICBitmapDecoder_1026f80@1@PEAUIWICBitmapFrameDecode@1@AEAUTexMetadata@1@PEAUGUID@1@@Z
#include "FreeFunction_1026e70.h"

#include <cstring>

namespace DirectX
{
// Finds the size, the number of pictures and the format of a picture file.
HRESULT _DecodeMetadata(std::uint32_t flags, IWICBitmapDecoder_1026f80* decoder, IWICBitmapFrameDecode* frame, TexMetadata& metadata,
                      WICPixelFormatGUID* pConvert)
{
    if (!decoder || !frame)
        return E_POINTER;

    memset(&metadata, 0, sizeof(TexMetadata));
    metadata.depth = 1;
    metadata.mipLevels = 1;
    metadata.dimension = TEX_DIMENSION_TEXTURE2D;

    UINT w, h;
    HRESULT hr = frame->GetSize(&w, &h);
    if (FAILED(hr))
        return hr;

    metadata.width = w;
    metadata.height = h;

    if (flags & WIC_FLAGS_ALL_FRAMES)
    {
        UINT fcount;
        hr = decoder->GetFrameCount(&fcount);
        if (FAILED(hr))
            return hr;

        metadata.arraySize = fcount;
    }
    else
        metadata.arraySize = 1;

    WICPixelFormatGUID pixelFormat;
    hr = frame->GetPixelFormat(&pixelFormat);
    if (FAILED(hr))
        return hr;

    metadata.format = _DetermineFormat(pixelFormat, flags, pConvert);
    if (metadata.format == DXGI_FORMAT_UNKNOWN)
        return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);

    return S_OK;
}
}  // namespace DirectX
