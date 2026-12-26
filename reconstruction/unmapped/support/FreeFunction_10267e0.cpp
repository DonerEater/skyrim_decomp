// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::SaveToWICMemory, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_d_o2.cpp:328 holds the same library text as SaveToWICMemory
// 0x10267e0 DirectX::SaveToWICMemory
// CI hash: 0x10267e0 ?SaveToWICMemory@DirectX@@YAHAEBUImage@1@IAEBUGUID@1@AEAVBlob@1@@Z
#include "FreeFunction_10267e0.h"

namespace DirectX
{
// Writes one image as a picture file into a block of memory.
HRESULT SaveToWICMemory(const Image& image, std::uint32_t flags, const GUID& containerFormat, Blob& blob)
{
    if (!image.pixels)
        return E_POINTER;

    blob.Release();

    ComPtr<IStream> stream;
    HRESULT hr = CreateStreamOnHGlobal(0, 1, stream.GetAddressOf());
    if (FAILED(hr))
        return hr;

    hr = _EncodeSingleFrame(image, flags, containerFormat, stream.Get());
    if (FAILED(hr))
        return hr;

    // Copy stream data into blob
    STATSTG stat;
    hr = stream->Stat(&stat, STATFLAG_NONAME);
    if (FAILED(hr))
        return hr;

    if (stat.cbSize.HighPart > 0)
        return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);

    hr = blob.Initialize(stat.cbSize.LowPart);
    if (FAILED(hr))
        return hr;

    LARGE_INTEGER li = { 0 };
    hr = stream->Seek(li, STREAM_SEEK_SET, nullptr);
    if (FAILED(hr))
        return hr;

    std::uint32_t bytesRead;
    hr = stream->Read(blob.GetBufferPointer(), static_cast<std::uint32_t>(blob.GetBufferSize()), &bytesRead);
    if (FAILED(hr))
        return hr;

    if (bytesRead != blob.GetBufferSize())
        return E_FAIL;

    return S_OK;
}
}  // namespace DirectX
