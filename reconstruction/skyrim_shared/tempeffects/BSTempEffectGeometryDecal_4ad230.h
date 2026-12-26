// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectGeometryDecal_4ad230, BSTempEffectGeometryDecal_4ad230::UnpackSkinnedVertices, Float4_4ad230: GUESS(low) STANDIN; the owner class is inferred from where the function sits, not identified
// kNormalOffsetShift, kSkinOffsetShift, kBoneIndexOffset, kBonesPerVertex, kNormalFlags: GUESS(low)
#pragma once

#include <cstdint>
#include "unmapped/support/FreeFunction_fde8b0.h"

struct Float4_4ad230
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Float4_4ad230) == 0x10, "Float4_4ad230 size");

class BSTempEffectGeometryDecal_4ad230
{
public:
    // The vertex descriptor packs the vertex size and the attribute offsets as 4-bit counts of
    // 4-byte units, and the attribute flags in the high bits.
    static constexpr std::uint32_t kNormalOffsetShift = 16;
    static constexpr std::uint32_t kSkinOffsetShift = 28;
    static constexpr std::uint32_t kBoneIndexOffset = 8;
    static constexpr std::uint32_t kBonesPerVertex = 4;
    static constexpr std::uint64_t kNormalFlags = (1ull << 47) | (1ull << 57);

    static void UnpackSkinnedVertices(const std::uint8_t* a_vertices, Float4_4ad230* a_positions,
                                      Float4_4ad230* a_normals, Float4_4ad230* a_weights,
                                      std::uint8_t* a_boneIndices, std::uint32_t a_count,
                                      std::uint64_t a_vertexDesc, bool* a_hasNormals);  // compared: 0x4ad230
};
