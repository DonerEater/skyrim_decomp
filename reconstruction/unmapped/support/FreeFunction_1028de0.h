// Source exposure: mixed (community library source: DirectXTex, MIT, here and through the included headers, labelled there; the copy of it in the sibling decompilation; the pinned image listing; sibling symbol-file names).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMisc.cpp, as also copied in the sibling decompilation.
// CopyRectangle: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// AlignedMemory_1021e50, alignment: GUESS(low); a stand-in for the memory function, with its address
// Rect, _LoadScanline, _ConvertScanline, _StoreScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared for the call
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
// A rectangle of pixels in an image.
struct Rect
{
    std::size_t x;  // 00
    std::size_t y;  // 08
    std::size_t w;  // 10
    std::size_t h;  // 18
};
static_assert(sizeof(Rect) == 0x20, "Rect size");

void* AlignedMemory_1021e50(unsigned int alignment, std::size_t size);  // external: 0x1021e50
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format);  // external: 0x102c9d0
void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags);  // external: 0x1030120
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count);  // external: 0x102e270
HRESULT CopyRectangle(const Image& srcImage, const Rect& srcRect, const Image& dstImage, std::uint32_t filter, std::size_t xOffset, std::size_t yOffset);  // compared: 0x1028de0
}  // namespace DirectX
