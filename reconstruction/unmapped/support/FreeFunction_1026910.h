// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexWIC.cpp, as also copied in the sibling decompilation.
// SaveToWICMemory: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// STATFLAG_NONAME, STREAM_SEEK_SET, CreateStreamOnHGlobal: GUESS(low) STANDIN; spelled as the platform headers spell them
// _EncodeSingleFrame, _EncodeMultiframe: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "FreeFunction_1026f80.h"

namespace DirectX
{
constexpr std::uint32_t STATFLAG_NONAME = 1;
constexpr std::uint32_t STREAM_SEEK_SET = 0;
extern "C" __declspec(dllimport) HRESULT __stdcall CreateStreamOnHGlobal(void* hGlobal, std::int32_t fDeleteOnRelease, IStream** ppstm);
HRESULT _EncodeSingleFrame(const Image& image, std::uint32_t flags, const GUID& containerFormat, IStream* stream);  // external: 0x1027c10
HRESULT _EncodeMultiframe(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat, IStream* stream);  // external: 0x1027a30
HRESULT SaveToWICMemory(const Image* images, std::size_t nimages, std::uint32_t flags, const GUID& guidContainerFormat, Blob& blob);  // compared: 0x1026910
}  // namespace DirectX
