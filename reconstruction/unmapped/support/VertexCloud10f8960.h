// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// VertexCloud10f8960, VertexCloud10f8960::GetCenter, VertexNode10f8960, next, unk08, position, firstVertex, vertexCount, center, kNotComputed10f8960, unk00, unk34: GUESS(low) STANDIN
// zeroVector19ba670: GUESS(low) STANDIN; the name the accepted unit NiAVObject_404ea0 uses
// hkVector4: from bshavok/hkVector4_b06940.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkVector4_b06940.h"

extern const hkVector4 zeroVector19ba670;  // data at 0x19ba670

// The fourth component of the center holds this value until the center is computed.
constexpr float kNotComputed10f8960 = 3.40282e+38f;

struct VertexNode10f8960
{
    VertexNode10f8960* next;      // 00
    std::uint64_t      unk08;     // 08
    hkVector4          position;  // 10
};
static_assert(offsetof(VertexNode10f8960, position) == 0x10, "position offset");

// Partial view: a list of vertices and their mean position.
class VertexCloud10f8960
{
public:
    const hkVector4& GetCenter();  // compared: 0x10f8960

    std::uint8_t       unk00[0x28];  // 00
    VertexNode10f8960* firstVertex;  // 28
    std::int32_t       vertexCount;  // 30
    std::uint8_t       unk34[0x4C];  // 34
    hkVector4          center;       // 80
};
static_assert(offsetof(VertexCloud10f8960, firstVertex) == 0x28, "firstVertex offset");
static_assert(offsetof(VertexCloud10f8960, center) == 0x80, "center offset");
