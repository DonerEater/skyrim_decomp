// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_EncodeMultiframe, DirectXTex/DirectXTexWIC.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_e_o2.cpp:357 holds the same library text as _EncodeMultiframe
// 0x1027a30 DirectX::_EncodeMultiframe
// CI hash: 0x1027a30 ?_EncodeMultiframe@DirectX@@YAHPEBUImage@1@_KIAEBUGUID@1@PEAUIStream@1@@Z
#include "FreeFunction_1027a30.h"

namespace DirectX
{
// Writes several images as the pictures of one file.
HRESULT _EncodeMultiframe(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat,
                   IStream* stream)
{
  if (!stream || nimages < 2) return E_INVALIDARG;
  if (!images) return E_POINTER;

  IWICImagingFactory_1026f80* pWIC = _GetWIC();
  if (!pWIC) return E_NOINTERFACE;

  ComPtr<IWICBitmapEncoder_1026f80> encoder;
  HRESULT hr = pWIC->CreateEncoder(guidContainerFormat, 0, encoder.GetAddressOf());
  if (hr < 0) return hr;

  ComPtr<IWICBitmapEncoderInfo> einfo;
  hr = encoder->GetEncoderInfo(einfo.GetAddressOf());
  if (hr < 0) return hr;

  std::int32_t mframe = 0;
  hr = einfo->DoesSupportMultiframe(&mframe);
  if (hr < 0) return hr;
  if (!mframe) return HRESULT_FROM_WIN32(ERROR_NOT_SUPPORTED);

  hr = encoder->Initialize(stream, WICBitmapEncoderNoCache);
  if (hr < 0) return hr;

  for (std::size_t index = 0; index < nimages; ++index) {
    ComPtr<IWICBitmapFrameEncode_1026f80> frame;
    hr = encoder->CreateNewFrame(frame.GetAddressOf(), nullptr);
    if (hr < 0) return hr;

    hr = _EncodeImage(images[index], flags, frame.Get(), 0);
    if (hr < 0) return hr;
  }

  hr = encoder->Commit();
  if (hr < 0) return hr;

  return S_OK;
}
}  // namespace DirectX
