// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StrideBlock_b884a0, ShapeVector_b884a0, ShapeDense_b884a0, ShapeStride_b884a0, ShapeWrapper_b884a0, ReadChildShape_b884a0, SetShapeVector_b884a0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// 64-byte entry holding a vector at offset 0.
struct alignas(16) StrideBlock_b884a0
{
    __m128 vec;                // 00
    std::uint8_t unk10[0x30];  // 10
};
static_assert(sizeof(StrideBlock_b884a0) == 0x40, "StrideBlock_b884a0 size");

// Base polymorphic shape node exposing a type code at virtual slot 11.
struct ShapeVector_b884a0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual std::int32_t GetType();
};

// Shape variant storing contiguous vectors starting at offset 0x30.
struct alignas(16) ShapeDense_b884a0 : ShapeVector_b884a0
{
    std::uint8_t unk08[0x28];  // 08
    __m128 vecs[4];            // 30
};

// Shape variant storing 64-byte blocks starting at offset 0x60.
struct alignas(16) ShapeStride_b884a0 : ShapeVector_b884a0
{
    std::uint8_t unk08[0x58];    // 08
    StrideBlock_b884a0 blocks[4]; // 60
};

// Wrapper shape storing a child shape pointer at offset 0x30.
struct ShapeWrapper_b884a0 : ShapeVector_b884a0
{
    std::uint8_t unk08[0x28];  // 08
    ShapeVector_b884a0* child; // 30
};

ShapeVector_b884a0* ReadChildShape_b884a0(ShapeVector_b884a0* a_shape);

void SetShapeVector_b884a0(ShapeVector_b884a0* a_shape, const __m128* a_vec, std::int32_t a_index);
