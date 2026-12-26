// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MeshSection_cc94d0, GetTriangleIndices, indexType, indices16, numIndices16, indices32, numIndices32, a_triIndex, a_out0, a_out1, a_out2, unk00, unk11, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MeshSection_cc94d0
{
    // Reads the three vertex indices of triangle a_triIndex into a_out0..a_out2; returns false if unsupported.
    bool GetTriangleIndices(std::int32_t a_triIndex, std::int32_t& a_out0, std::int32_t& a_out1, std::int32_t& a_out2) const;

    std::uint8_t   unk00[0x10];   // 0x00
    std::int8_t    indexType;     // 0x10
    std::uint8_t   unk11[0x07];   // 0x11
    std::uint16_t* indices16;     // 0x18
    std::int32_t   numIndices16;  // 0x20
    std::uint32_t  unk24;         // 0x24
    std::int32_t*  indices32;     // 0x28
    std::int32_t   numIndices32;  // 0x30
};
static_assert(offsetof(MeshSection_cc94d0, indexType) == 0x10, "indexType offset");
static_assert(offsetof(MeshSection_cc94d0, indices16) == 0x18, "indices16 offset");
static_assert(offsetof(MeshSection_cc94d0, numIndices16) == 0x20, "numIndices16 offset");
static_assert(offsetof(MeshSection_cc94d0, indices32) == 0x28, "indices32 offset");
static_assert(offsetof(MeshSection_cc94d0, numIndices32) == 0x30, "numIndices32 offset");
