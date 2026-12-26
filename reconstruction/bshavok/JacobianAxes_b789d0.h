// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AxisVec_b789d0, JacobianDesc_b789d0, JacobianAxes_b789d0, EmitAxis_b789d0, BuildAxes_b789d0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// 16-byte vector accessible as SIMD register or float lanes.
union alignas(16) AxisVec_b789d0
{
    __m128 vec;
    float f[4];
};
static_assert(sizeof(AxisVec_b789d0) == 0x10, "AxisVec_b789d0 size");

// Local descriptor holding two pivot vectors and a unit axis.
struct alignas(16) JacobianDesc_b789d0
{
    __m128 v0;           // 00
    __m128 v1;           // 10
    AxisVec_b789d0 axis; // 20
};
static_assert(sizeof(JacobianDesc_b789d0) == 0x30, "JacobianDesc_b789d0 size");

// Constraint context supplying two input vectors and a row counter.
struct JacobianAxes_b789d0
{
    __m128 v0;                 // 00
    __m128 v1;                 // 10
    std::uint8_t unk20[0xA0];  // 20
    std::int32_t rowCount;     // C0
    std::uint8_t unkC4[0x0C];  // C4
};
static_assert(sizeof(JacobianAxes_b789d0) == 0xD0, "JacobianAxes_b789d0 size");

void EmitAxis_b789d0(JacobianDesc_b789d0* a_desc, void* a_outA, void* a_outB);

void BuildAxes_b789d0(
    void* a_unused0,
    void* a_unused1,
    void* a_unused2,
    void* a_unused3,
    JacobianAxes_b789d0* a_ctx,
    void* a_outA,
    void* a_outB);
