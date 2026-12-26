// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through ScratchImage.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declaration adapted from DirectXTex/DirectXTexP.h.
// Labels: v2
// DirectX, _StoreScanline, pDestination, size, format, pSource, count: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// bcount, clamp, dPtr, ePtr, f, icount, pixels, ps8, psize, s_Scale, select1101, v, v0, v1, zero: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals and parameters as upstream names them
// sPtr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// XMVECTOR: Windows API names; it and all names here that begin with XM or g_XM come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// DXGI_FORMAT: from unmapped/support/ScratchImage.h, labelled there
#pragma once

#include <cstddef>

#define NDEBUG
#include <DirectXPackedVector.h>

#include "ScratchImage.h"

namespace DirectX
{
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count);  // compared: 0x102e270
}  // namespace DirectX
