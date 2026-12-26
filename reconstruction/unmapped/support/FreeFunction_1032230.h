// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declaration adapted from DirectXTex/DirectXTexImage.cpp (line 22).
// Labels: v2
// DirectX, _CalculateMipLevels3D, width, height, depth, mipLevels, ispow2, x, maxMips: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// _CountMips3D: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); main has 0x1032a40 as Function1032a40, a placeholder; the library's text stands here because its caller matches only with the body in view
#pragma once

#include <cstddef>

namespace DirectX
{
bool _CalculateMipLevels3D(std::size_t width, std::size_t height, std::size_t depth, std::size_t& mipLevels);  // compared: 0x1032230
}  // namespace DirectX
