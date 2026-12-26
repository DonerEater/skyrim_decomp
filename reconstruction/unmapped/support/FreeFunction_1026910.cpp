// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::SaveToWICMemory, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_d_o2.cpp:449 holds the same library text as SaveToWICMemory
// 0x1026910 DirectX::SaveToWICMemory
// CI hash: 0x1026910 ?SaveToWICMemory@DirectX@@YAHPEBUImage@1@_KIAEBUGUID@1@AEAVBlob@1@@Z
#include "FreeFunction_1026910.h"

namespace DirectX
{
// Writes images as a picture file into a block of memory.
HRESULT SaveToWICMemory(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat, Blob& blob)
{
    if (!images || nimages == 0)
        return E_INVALIDARG;

    blob.Release();

    ComPtr<IStream> stream;
    HRESULT hr = CreateStreamOnHGlobal(0, 1, stream.GetAddressOf());
    if (hr < 0)
        return hr;

    if (nimages > 1)
        hr = _EncodeMultiframe(images, nimages, flags, guidContainerFormat, stream.Get());
    else
        hr = _EncodeSingleFrame(images[0], flags, guidContainerFormat, stream.Get());

    if (hr < 0)
        return hr;

    // Copy stream data into blob
    STATSTG stat;
    hr = stream->Stat(&stat, STATFLAG_NONAME);
    if (hr < 0)
        return hr;

    if (stat.cbSize.HighPart > 0)
        return HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE);

    hr = blob.Initialize(stat.cbSize.LowPart);
    if (hr < 0)
        return hr;

    LARGE_INTEGER li = { 0 };
    hr = stream->Seek(li, STREAM_SEEK_SET, nullptr);
    if (hr < 0)
        return hr;

    std::uint32_t bytesRead;
    hr = stream->Read(blob.GetBufferPointer(), static_cast<std::uint32_t>(blob.GetBufferSize()), &bytesRead);
    if (hr < 0)
        return hr;

    if (bytesRead != blob.GetBufferSize())
        return E_FAIL;

    return S_OK;
}
}  // namespace DirectX
