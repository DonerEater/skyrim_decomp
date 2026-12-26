// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::SaveToWICFile, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_d_o2.cpp:743 holds the same library text as SaveToWICFile
// 0x1026b50 DirectX::SaveToWICFile
// CI hash: 0x1026b50 ?SaveToWICFile@DirectX@@YAHPEBUImage@1@_KIAEBUGUID@1@PEB_W@Z
#include "FreeFunction_1026b50.h"

namespace DirectX
{
// Writes images into a picture file.
HRESULT SaveToWICFile(const Image* images, std::size_t nimages, std::uint32_t flags,
                   const GUID& guidContainerFormat, const wchar_t* szFile)
{
    if (!szFile || !images || !nimages)
        return E_INVALIDARG;

    IWICImagingFactory_1026f80* pWIC = _GetWIC();
    if (!pWIC)
        return E_NOINTERFACE;

    ComPtr<IWICStream_1026f80> stream;
    HRESULT hr = pWIC->CreateStream(stream.GetAddressOf());
    if (hr < 0) return hr;
    hr = stream->InitializeFromFilename(szFile, GENERIC_WRITE);
    if (hr < 0) return hr;
    if (nimages > 1)
        hr = _EncodeMultiframe(images, nimages, flags, guidContainerFormat, stream.Get());
    else
        hr = _EncodeSingleFrame(images[0], flags, guidContainerFormat, stream.Get());
    if (hr < 0) return hr;
    return S_OK;
}
}  // namespace DirectX
