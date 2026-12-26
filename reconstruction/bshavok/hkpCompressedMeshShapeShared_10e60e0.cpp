// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e60e0 hkpCompressedMeshShapeShared::getMeshMaterial
// Adapted bodies: none.
#include "hkpCompressedMeshShapeShared_10e60e0.h"

// The upper bits of the key select the big triangles (0), a chunk, or the convex pieces (all bits set), which have no
// material. The lower bits are the place inside that part.
const void* hkpCompressedMeshShapeShared::getMeshMaterial(std::uint32_t a_key) const
{
    if (meshMaterials) {
        const int     chunkId = a_key >> bitsPerWIndex;
        const int     wIndex = a_key & wIndexMask;
        std::uint32_t material;
        if (chunkId == 0) {
            material = bigTriangles._data[wIndex].material;
        } else if (chunkId != (1 << (32 - bitsPerWIndex)) - 1) {
            const Chunk* chunk = &chunks._data[chunkId - 1];
            if (chunk->reference != kNoReference) {
                chunk = &chunks._data[chunk->reference];
            }
            const std::uint32_t info = chunk->materialInfo;
            switch (materialType) {
            case MaterialType::kSinglePerChunk:
                material = info;
                break;
            case MaterialType::kOneBytePerTriangle:
                material = materials8._data[static_cast<int>(info + wIndex)];
                break;
            case MaterialType::kTwoBytesPerTriangle:
                material = materials16._data[static_cast<int>(info + wIndex)];
                break;
            case MaterialType::kFourBytesPerTriangle:
                material = materials._data[static_cast<int>(info + wIndex)];
                break;
            default:
                return nullptr;
            }
        } else {
            return nullptr;
        }
        return meshMaterials + static_cast<int>(materialStriding * material);
    }
    return nullptr;
}
