// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ad230 BSTempEffectGeometryDecal_4ad230::UnpackSkinnedVertices
// Adapted bodies: none.
#include "BSTempEffectGeometryDecal_4ad230.h"

namespace
{
    // A 4-bit field counts 4-byte units, so shifting it two bits less gives the byte count.
    inline std::uint32_t AttributeOffset(std::uint64_t a_vertexDesc, std::uint32_t a_shift)
    {
        return static_cast<std::uint32_t>(a_vertexDesc >> (a_shift - 2)) & 0x3C;
    }

    // Maps a stored byte from 0..255 back to the range -1..1.
    inline float UnpackNormalComponent(std::uint8_t a_value)
    {
        return a_value * (2.0f / 255.0f) - 1.0f;
    }
}

// Splits packed skinned vertices into positions, normals (when the vertex has them), bone
// weights and bone indices, four indices per vertex.
void BSTempEffectGeometryDecal_4ad230::UnpackSkinnedVertices(
    const std::uint8_t* a_vertex, Float4_4ad230* a_positions, Float4_4ad230* a_normals,
    Float4_4ad230* a_weights, std::uint8_t* a_boneIndices, std::uint32_t a_count,
    std::uint64_t a_vertexDesc, bool* a_hasNormals)
{
    const std::uint64_t normalFlags = a_vertexDesc & kNormalFlags;
    *a_hasNormals = normalFlags != 0;
    const std::uint32_t stride = static_cast<std::uint32_t>(a_vertexDesc << 2) & 0x3C;
    const std::uint32_t normalOffset = AttributeOffset(a_vertexDesc, kNormalOffsetShift);
    const std::uint32_t skinOffset = AttributeOffset(a_vertexDesc, kSkinOffsetShift);
    const std::uint32_t boneIndexOffset = skinOffset + kBoneIndexOffset;

    for (std::uint32_t i = 0; i < a_count; ++i) {
        const float* position = reinterpret_cast<const float*>(a_vertex);
        a_positions[i].x = position[0];
        a_positions[i].y = position[1];
        a_positions[i].z = position[2];
        a_positions[i].w = 1.0f;

        if (normalFlags) {
            const std::uint8_t* normal = a_vertex + normalOffset;
            a_normals[i].x = UnpackNormalComponent(normal[0]);
            a_normals[i].y = UnpackNormalComponent(normal[1]);
            a_normals[i].z = UnpackNormalComponent(normal[2]);
            a_normals[i].w = 0.0f;
        }

        const std::uint16_t* weights = reinterpret_cast<const std::uint16_t*>(a_vertex + skinOffset);
        a_weights[i].x = Functionfde8b0(weights[0]);
        a_weights[i].y = Functionfde8b0(weights[1]);
        a_weights[i].z = Functionfde8b0(weights[2]);
        a_weights[i].w = Functionfde8b0(weights[3]);

        const std::uint8_t* boneIndices = a_vertex + boneIndexOffset;
        for (std::uint32_t j = 0; j < kBonesPerVertex; ++j) {
            a_boneIndices[i * kBonesPerVertex + j] = boneIndices[j];
        }

        a_vertex += stride;
    }
}
