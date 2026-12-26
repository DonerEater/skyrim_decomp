// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ChildShapeC589b0, unk00, v0, v1, v2, SubPartC589b0, numTriangles, ShapeBufferC589b0, storage, BoolResultC589b0, value, g_weldEpsC589b0, IsValidTriangleC589b0, ContainerC589b0, GetChildShape, MeshShapeC589b0, container, unk21, numBitsForSubpartIndex, CountDegenerate: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ChildShapeC589b0
{
    std::uint8_t unk00[0x30]; // 0x00
    float v0[4];              // 0x30
    float v1[4];              // 0x40
    float v2[4];              // 0x50
};

struct SubPartC589b0
{
    std::uint8_t unk00[0x28];  // 0x00
    std::int32_t numTriangles; // 0x28
};

struct ShapeBufferC589b0
{
    std::uint8_t storage[0x200]; // 0x00
};

struct BoolResultC589b0
{
    bool value; // 0x00

    // Copies the wrapped boolean value.
    BoolResultC589b0(const BoolResultC589b0& a_other)
        : value(a_other.value)
    {
    }
};

extern float g_weldEpsC589b0;

BoolResultC589b0 IsValidTriangleC589b0(
    const void* a_v0,
    const void* a_v1,
    const void* a_v2,
    float a_eps);

struct ContainerC589b0
{
    ChildShapeC589b0* GetChildShape(std::uint32_t a_key, ShapeBufferC589b0& a_buf) const;
};

struct MeshShapeC589b0
{
    std::uint8_t unk00[0x20];            // 0x00
    ContainerC589b0 container;           // 0x20
    std::uint8_t unk21[0xD7];            // 0x21
    std::int32_t numBitsForSubpartIndex; // 0xF8

    std::int32_t CountDegenerate(const SubPartC589b0& a_subpart, std::uint32_t a_subpartIndex) const;
};
