// Source exposure: mixed (type names in the pinned image; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty_152d3a0: STANDIN EXE_RTTI; the property whose functions surround this one
// BSGeometry_152d3a0: STANDIN EXE_RTTI; the merged BSGeometry of BSWaterShaderProperty_152cec0.h has the same member
// vertexDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasVertexColors, GetAttributeOffset, kColor, unk000, a_geometry, a_attribute: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A shape with the description of its vertices.
class BSGeometry_152d3a0
{
public:
    // The number of the color in the vertex description.
    static constexpr std::uint32_t kColor = 5;

    // Returns where the attribute starts in a vertex, or zero when the vertices do not have it. The description
    // keeps the offsets in words of four bytes, four bits for each attribute.
    std::uint32_t GetAttributeOffset(std::uint32_t a_attribute) const
    {
        return static_cast<std::uint32_t>(vertexDesc >> (4 * a_attribute + 2)) & 0x3C;
    }

    std::uint8_t  unk000[0x148];  // 000
    std::uint64_t vertexDesc;     // 148
};
static_assert(offsetof(BSGeometry_152d3a0, vertexDesc) == 0x148, "vertexDesc offset");

class BSWaterShaderProperty_152d3a0
{
public:
    bool HasVertexColors(const BSGeometry_152d3a0* a_geometry) const;  // compared: 0x152d3a0
};
