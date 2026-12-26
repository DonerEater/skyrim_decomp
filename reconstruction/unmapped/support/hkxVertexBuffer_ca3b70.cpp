// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/FreeFunction_ca3710.h, labelled there; bshavok/Owneraa5f70.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: hkxVertexBuffer_ca3b70::copy.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xca3b70 hkxVertexBuffer_ca3b70::copy
// CI hash: 0xca3b70 ?copy@hkxVertexBuffer_ca3b70@@QEAAXAEBV1@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_4_o2.cpp:433
// Adapted bodies: hkxVertexBuffer_ca3b70::copy, from src/f4staging/f4blk_141ab0000_4_o2.cpp (0x141ab4fe0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkxVertexBuffer_ca3b70.h"

// Copies the vertices of another buffer, resizing this one first if asked to. Buffers with equal descriptions are
// copied block by block, others one vertex at a time.
void hkxVertexBuffer_ca3b70::copy(const hkxVertexBuffer_ca3b70& other, bool resize)
{
    const bool sameDescription = AreSameElementsca3710(description, other.description);
    if (resize) {
        setNumVertices(other.data.numVerts, description);
    }
    if (sameDescription) {
        std::uint32_t count = data.numVerts;
        if (other.data.numVerts < count) {
            count = other.data.numVerts;
        }
        // guess: a stride of zero means the buffer holds no stream of that kind, so there is nothing to copy.
        if (data.uint8Stride) {
            Owneraa5f70::Functionaa5f70(data.uint8Data.pointer, other.data.uint8Data.pointer, data.uint8Stride * count);
        }
        if (data.uint16Stride) {
            Owneraa5f70::Functionaa5f70(data.uint16Data.pointer, other.data.uint16Data.pointer, data.uint16Stride * count);
        }
        if (data.uint32Stride) {
            Owneraa5f70::Functionaa5f70(data.uint32Data.pointer, other.data.uint32Data.pointer, data.uint32Stride * count);
        }
        if (data.floatStride) {
            Owneraa5f70::Functionaa5f70(data.floatData.pointer, other.data.floatData.pointer, data.floatStride * count);
        }
        if (data.vectorStride) {
            Owneraa5f70::Functionaa5f70(data.vectorData.pointer, other.data.vectorData.pointer, data.vectorStride * count);
        }
    } else {
        for (std::uint32_t i = 0; i < other.data.numVerts; ++i) {
            copyVertex(other, i, i);
        }
    }
}
