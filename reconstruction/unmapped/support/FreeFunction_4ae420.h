// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the sibling decompilation copy of the same library; the pinned image listing; community declarations).
// Code origin: adapted from XMMatrixMultiply of microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl, as also copied in the sibling decompilation.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// MatrixMultiply: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); the upstream name carries an XM prefix
// MatrixMultiply: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// XMVECTOR, XMMATRIX, XMFLOAT3PK, XMFLOAT3A, XMStoreFloat3A, g_XMMask3: Windows API names; they come with DirectXMath, a part of the Windows SDK whose headers the unit includes
#pragma once

#include <cstddef>
#include <cstdint>
#include <DirectXMath.h>
#include <DirectXPackedVector.h>

using namespace DirectX;
using namespace DirectX::PackedVector;

XMMATRIX __vectorcall MatrixMultiply(XMMATRIX M1, const XMMATRIX& M2);  // compared: 0x4ae420
