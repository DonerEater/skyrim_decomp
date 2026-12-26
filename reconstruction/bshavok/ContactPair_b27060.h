// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SolvePair_b27060, a_vecA0, a_vecA1, a_vecB0, a_vecB1, a_outA, a_outB, ContactPair_b27060, Compute, unk00, out50, out60, vecA0, vecA1, vecB0, vecB1, flipA, flipB, swapOrder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Solves the ordered pair of vector inputs and writes two output vectors.
void SolvePair_b27060(
    const __m128& a_vecA0,
    const __m128& a_vecA1,
    const __m128& a_vecB0,
    const __m128& a_vecB1,
    __m128&       a_outA,
    __m128&       a_outB);  // callee at 0xb27140

// Stores two vector pairs, sign-flip flags, and two output vectors.
class ContactPair_b27060
{
public:
    // Applies sign flips according to flags and dispatches to SolvePair_b27060.
    void Compute();  // compared: 0xb27060

    std::uint8_t unk00[0x50];  // 00
    __m128       out50;        // 50
    __m128       out60;        // 60
    __m128       vecA0;        // 70
    __m128       vecA1;        // 80
    __m128       vecB0;        // 90
    __m128       vecB1;        // A0
    std::uint8_t flipA;        // B0
    std::uint8_t flipB;        // B1
    std::uint8_t swapOrder;    // B2
};
static_assert(offsetof(ContactPair_b27060, out50) == 0x50, "out50 offset");
static_assert(offsetof(ContactPair_b27060, vecA0) == 0x70, "vecA0 offset");
static_assert(offsetof(ContactPair_b27060, flipA) == 0xB0, "flipA offset");
