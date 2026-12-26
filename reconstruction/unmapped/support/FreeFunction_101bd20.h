// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the sibling decompilation copy of the same library; the pinned image listing; community declarations).
// Code origin: adapted from XMConvertFloatToHalfStream of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl, as also copied in the sibling decompilation.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// ConvertFloatToHalfStream: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); the upstream name carries an XM prefix
// ConvertFloatToHalfStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConvertFloatToHalfInline: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
// XMVECTOR, XMMATRIX, XMFLOAT3PK, XMFLOAT3A, XMStoreFloat3A, g_XMMask3: Windows API names; they come with DirectXMath, a part of the Windows SDK whose headers the unit includes
#pragma once

#include <cstddef>
#include <cstdint>
#include <DirectXMath.h>
#include <DirectXPackedVector.h>

using namespace DirectX;
using namespace DirectX::PackedVector;

uint16_t* ConvertFloatToHalfStream(uint16_t* pOutputStream, size_t OutputStride, const float* pInputStream, size_t InputStride, size_t FloatCount);  // compared: 0x101bd20
