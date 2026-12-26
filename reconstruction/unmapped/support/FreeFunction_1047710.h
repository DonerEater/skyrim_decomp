// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; sibling source; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp, D3DX_BC7::Unquantize, as D3DX_BC7.h holds it; written as free functions.
// Unquantize_1047710, UnquantizeChannel_1047710: GUESS(low); the out-of-line copy of D3DX_BC7::Unquantize for a colour, and the channel form it uses
// comp, uPrec, c, RGBAPrec, q, r, g, b, a, DirectX, LDRColorA: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "D3DX_BC7.h"

DirectX::LDRColorA Unquantize_1047710(const DirectX::LDRColorA& c, const DirectX::LDRColorA& RGBAPrec);
