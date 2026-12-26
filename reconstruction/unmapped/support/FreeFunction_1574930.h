// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1574930, Vec3_1574930, Color4_1574930, UpdateData_1574930, Node_1574930, Curve_1574930, DrawOptions_1574930, ShapeBuilder_1574930, g_defaultOptions_20ced98, x, y, z, r, g, b, a, time, flags, points, unk08, pointCount, unk00, unk10, unk18, unk20, first00, first08, first10, first18, first20, second00, second08, second10, second18, second20, owner, a_curve, a_node, a_controlRadius, a_sampleCount, a_sampleRadius, a_t, a_data, a_radius, a_center, a_color, a_options, a_detail, a_enabled, builder, i, color, pos, updateData: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1574930
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1574930) == 0xC, "Vec3_1574930 size");

struct Color4_1574930
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(Color4_1574930) == 0x10, "Color4_1574930 size");

struct UpdateData_1574930
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(UpdateData_1574930) == 0x8, "UpdateData_1574930 size");

struct Node_1574930
{
    void Update_ee0930(UpdateData_1574930& a_data);  // external: 0xee0930
};

struct Curve_1574930
{
    Vec3_1574930 Eval_1574590(float a_t);  // external: 0x1574590

    Vec3_1574930* points;      // 00
    std::uint64_t unk08;       // 08
    std::uint32_t pointCount;  // 10
};
static_assert(offsetof(Curve_1574930, pointCount) == 0x10, "Curve_1574930::pointCount offset");

struct DrawOptions_1574930
{
    float         unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

extern const DrawOptions_1574930 g_defaultOptions_20ced98;  // external: 0x20ced98

struct ShapeBuilder_1574930
{
    explicit ShapeBuilder_1574930(Node_1574930* a_node);  // external: 0x15722e0
    ~ShapeBuilder_1574930();                              // external: 0x1572340

    void AddSphere(
        float                      a_radius,
        const Vec3_1574930&        a_center,
        const Color4_1574930&      a_color,
        const DrawOptions_1574930& a_options,
        std::uint32_t              a_detail);  // external: 0x1572390
    void SetAll(bool a_enabled);               // external: 0x1573600

    std::uint64_t first00;   // 00
    std::uint64_t first08;   // 08
    std::uint64_t first10;   // 10
    std::uint64_t first18;   // 18
    std::uint64_t first20;   // 20
    std::uint64_t second00;  // 28
    std::uint64_t second08;  // 30
    std::uint64_t second10;  // 38
    std::uint64_t second18;  // 40
    std::uint64_t second20;  // 48
    Node_1574930* owner;     // 50
};
static_assert(sizeof(ShapeBuilder_1574930) == 0x58, "ShapeBuilder_1574930 size");

void Function1574930(
    Curve_1574930* a_curve,
    Node_1574930** a_node,
    float          a_controlRadius,
    std::uint32_t  a_sampleCount,
    float          a_sampleRadius);  // compared: 0x1574930
