// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TriangleEdgeCheck_b394d0, BoolResult_b394d0, Triangle_b394d0, HasEdge, Close3, value, unk00, v0, v1, v2, g_absMask_b394d0, g_epsilon_b394d0, a_value, a_a, a_b, a_v0, a_v1, a_tri: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_absMask_b394d0;  // external: 0x17f3db0
extern const __m128 g_epsilon_b394d0;  // external: 0x17f4250

// Boolean wrapper returned indirectly via the first register.
struct BoolResult_b394d0
{
    // Constructs the boolean wrapper from a flag.
    explicit BoolResult_b394d0(bool a_value) : value(a_value ? 1 : 0) {}

    std::uint8_t value;  // 00
};
static_assert(sizeof(BoolResult_b394d0) == 0x01, "BoolResult_b394d0 size");

// Triangle shape view holding three aligned vertices.
struct Triangle_b394d0
{
    std::uint8_t unk00[0x30];  // 00
    __m128       v0;           // 30
    __m128       v1;           // 40
    __m128       v2;           // 50
};
static_assert(offsetof(Triangle_b394d0, v0) == 0x30, "Triangle_b394d0::v0 offset");
static_assert(offsetof(Triangle_b394d0, v2) == 0x50, "Triangle_b394d0::v2 offset");

// Tests whether both edge endpoints match vertices of a triangle within tolerance.
class TriangleEdgeCheck_b394d0
{
public:
    static BoolResult_b394d0 HasEdge(const __m128& a_v0, const __m128& a_v1, const Triangle_b394d0& a_tri);  // compared: 0xb394d0
};
