// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::GetMetadataFromWICMemory, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_c_o2.cpp:703 holds the same library text as GetMetadataFromWICMemory
// 0x10261a0 DirectX::GetMetadataFromWICMemory
// CI hash: 0x10261a0 ?GetMetadataFromWICMemory@DirectX@@YAHPEBX_KIAEAUTexMetadata@1@@Z
#include "FreeFunction_10261a0.h"

namespace DirectX
{
// Reads the size and format of a picture file that is in memory.
HRESULT GetMetadataFromWICMemory(LPCVOID pSource, std::size_t size, std::uint32_t flags, TexMetadata& metadata)
{
    if (!pSource || size == 0)
        return E_INVALIDARG;

    if (size > 0xFFFFFFFF)
        return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);

    IWICImagingFactory_1026f80* pWIC = _GetWIC();
    if (!pWIC)
        return E_NOINTERFACE;

    // Create input stream for memory
    ComPtr<IWICStream_1026f80> stream;
    HRESULT hr = pWIC->CreateStream(stream.GetAddressOf());
    if (FAILED(hr))
        return hr;

    hr = stream->InitializeFromMemory(reinterpret_cast<std::uint8_t*>(const_cast<void*>(pSource)), static_cast<UINT>(size));
    if (FAILED(hr))
        return hr;

    // Initialize WIC
    ComPtr<IWICBitmapDecoder_1026f80> decoder;
    hr = pWIC->CreateDecoderFromStream(stream.Get(), 0, WICDecodeMetadataCacheOnDemand, decoder.GetAddressOf());
    if (FAILED(hr))
        return hr;

    ComPtr<IWICBitmapFrameDecode> frame;
    hr = decoder->GetFrame(0, frame.GetAddressOf());
    if (FAILED(hr))
        return hr;

    // Get metadata
    hr = _DecodeMetadata(flags, decoder.Get(), frame.Get(), metadata, nullptr);
    if (FAILED(hr))
        return hr;

    return S_OK;
}
}  // namespace DirectX
