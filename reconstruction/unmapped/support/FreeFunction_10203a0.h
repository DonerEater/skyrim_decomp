// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, through TexMetadata.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: names the header that declares the compared function.
// Labels: v2
// DirectX, ComputePitch, fmt, width, height, rowPitch, slicePitch, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// IsCompressed: from unmapped/support/TexMetadata.h, labelled there
#pragma once

#include "TexMetadata.h"

namespace DirectX
{
// Works out the bytes of one row and of the whole picture; the default for the last parameter stands in TexMetadata.h.
void ComputePitch(DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t& rowPitch, std::size_t& slicePitch, std::uint32_t flags);  // compared: 0x10203a0
}  // namespace DirectX
