// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e6550 hkpCompressedMeshShape_10e6550::CheckShapeKey
// CI hash: 0x10e6550 ?CheckShapeKey@hkpCompressedMeshShape_10e6550@@QEBA?AW4ShapeKeyError10e6550@@I@Z
// Adapted bodies: none
#include "hkpCompressedMeshShape_10e6550.h"

// The value of a chunk that holds its own triangles.
static const std::uint16_t kNoReference = 0xFFFF;

// A key holds a chunk number, then a winding bit, then an index; chunk 0 stands for the triangles outside the chunks.
ShapeKeyError10e6550 hkpCompressedMeshShape_10e6550::CheckShapeKey(std::uint32_t a_key) const
{
    std::int32_t       chunkIndex = a_key >> bitsPerWIndex;
    std::int32_t       index = a_key & wIndexMask;
    const std::int32_t winding = index >> bitsPerIndex;
    index &= indexMask;

    if (chunkIndex == 0) {
        if (winding != 0) {
            return kUnexpectedWinding;
        }
    } else {
        // The number of the first chunk is 1.
        --chunkIndex;
        if (chunkIndex >= chunks._size) {
            return kNoSuchChunk;
        }
        const std::uint16_t     owner = chunks._data[chunkIndex].reference;
        const MeshChunk10e6550* chunk = owner == kNoReference ? &chunks._data[chunkIndex] : &chunks._data[owner];
        std::int32_t            foundWinding;
        if (chunk->NextTriangle(index - 1, &foundWinding) != index) {
            return kNoSuchTriangle;
        }
        if (foundWinding != winding) {
            return kWrongWinding;
        }
    }
    return kValid;
}
