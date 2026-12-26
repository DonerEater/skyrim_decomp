// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, through CBits.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: the explicit instantiation of the template member in CBits.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10473d0 DirectX::CBits<16>::SetBits
// CI hash: 0x10473d0 ?SetBits@?$CBits@$0BA@@DirectX@@QEAAXAEA_K_KE@Z
#include "CBits_10473d0.h"

// The bit writer of the 16-byte compressed blocks.
template void DirectX::CBits<16>::SetBits(std::size_t&, std::size_t, std::uint8_t);
