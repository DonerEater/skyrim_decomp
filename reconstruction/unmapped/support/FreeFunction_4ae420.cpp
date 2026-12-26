// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the sibling decompilation copy of the same library; the pinned image listing; community declarations).
// Code origin: adapted from XMMatrixMultiply of microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl, as also copied in the sibling decompilation.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// MatrixMultiply: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); the upstream name carries an XM prefix
// MatrixMultiply: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4ae420 MatrixMultiply
// CI hash: 0x4ae420 ?MatrixMultiply@@YQ?AUXMMATRIX@DirectX@@U12@AEBU12@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_1_o2.cpp:162
// Adapted bodies: MatrixMultiply, from microsoft/DirectXMath@d9639569 Inc/DirectXMathMatrix.inl (MIT).
#include "FreeFunction_4ae420.h"

// Shuffle orders that spread one lane across a vector.
constexpr int kSplatX = _MM_SHUFFLE(0, 0, 0, 0);
constexpr int kSplatY = _MM_SHUFFLE(1, 1, 1, 1);
constexpr int kSplatZ = _MM_SHUFFLE(2, 2, 2, 2);
constexpr int kSplatW = _MM_SHUFFLE(3, 3, 3, 3);

// MatrixMultiply of the maths library.
XMMATRIX __vectorcall MatrixMultiply(XMMATRIX M1, const XMMATRIX& M2)
{
    XMMATRIX mResult;
    XMVECTOR vW = M1.r[0];
    XMVECTOR vX = _mm_shuffle_ps(vW, vW, kSplatX);  // spread one lane across
    XMVECTOR vY = _mm_shuffle_ps(vW, vW, kSplatY);  // spread one lane across
    XMVECTOR vZ = _mm_shuffle_ps(vW, vW, kSplatZ);  // spread one lane across
    vW = _mm_shuffle_ps(vW, vW, kSplatW);  // spread one lane across
    vX = _mm_mul_ps(vX, M2.r[0]);  // multiply lane by row
    vY = _mm_mul_ps(vY, M2.r[1]);  // multiply lane by row
    vZ = _mm_mul_ps(vZ, M2.r[2]);  // multiply lane by row
    vW = _mm_mul_ps(vW, M2.r[3]);  // multiply lane by row
    vX = _mm_add_ps(vX, vZ);  // sum the partial products
    vY = _mm_add_ps(vY, vW);  // sum the partial products
    vX = _mm_add_ps(vX, vY);  // sum the partial products
    mResult.r[0] = vX;
    vW = M1.r[1];
    vX = _mm_shuffle_ps(vW, vW, kSplatX);  // spread one lane across
    vY = _mm_shuffle_ps(vW, vW, kSplatY);  // spread one lane across
    vZ = _mm_shuffle_ps(vW, vW, kSplatZ);  // spread one lane across
    vW = _mm_shuffle_ps(vW, vW, kSplatW);  // spread one lane across
    vX = _mm_mul_ps(vX, M2.r[0]);  // multiply lane by row
    vY = _mm_mul_ps(vY, M2.r[1]);  // multiply lane by row
    vZ = _mm_mul_ps(vZ, M2.r[2]);  // multiply lane by row
    vW = _mm_mul_ps(vW, M2.r[3]);  // multiply lane by row
    vX = _mm_add_ps(vX, vZ);  // sum the partial products
    vY = _mm_add_ps(vY, vW);  // sum the partial products
    vX = _mm_add_ps(vX, vY);  // sum the partial products
    mResult.r[1] = vX;
    vW = M1.r[2];
    vX = _mm_shuffle_ps(vW, vW, kSplatX);  // spread one lane across
    vY = _mm_shuffle_ps(vW, vW, kSplatY);  // spread one lane across
    vZ = _mm_shuffle_ps(vW, vW, kSplatZ);  // spread one lane across
    vW = _mm_shuffle_ps(vW, vW, kSplatW);  // spread one lane across
    vX = _mm_mul_ps(vX, M2.r[0]);  // multiply lane by row
    vY = _mm_mul_ps(vY, M2.r[1]);  // multiply lane by row
    vZ = _mm_mul_ps(vZ, M2.r[2]);  // multiply lane by row
    vW = _mm_mul_ps(vW, M2.r[3]);  // multiply lane by row
    vX = _mm_add_ps(vX, vZ);  // sum the partial products
    vY = _mm_add_ps(vY, vW);  // sum the partial products
    vX = _mm_add_ps(vX, vY);  // sum the partial products
    mResult.r[2] = vX;
    vW = M1.r[3];
    vX = _mm_shuffle_ps(vW, vW, kSplatX);  // spread one lane across
    vY = _mm_shuffle_ps(vW, vW, kSplatY);  // spread one lane across
    vZ = _mm_shuffle_ps(vW, vW, kSplatZ);  // spread one lane across
    vW = _mm_shuffle_ps(vW, vW, kSplatW);  // spread one lane across
    vX = _mm_mul_ps(vX, M2.r[0]);  // multiply lane by row
    vY = _mm_mul_ps(vY, M2.r[1]);  // multiply lane by row
    vZ = _mm_mul_ps(vZ, M2.r[2]);  // multiply lane by row
    vW = _mm_mul_ps(vW, M2.r[3]);  // multiply lane by row
    vX = _mm_add_ps(vX, vZ);  // sum the partial products
    vY = _mm_add_ps(vY, vW);  // sum the partial products
    vX = _mm_add_ps(vX, vY);  // sum the partial products
    mResult.r[3] = vX;
    return mResult;
}
