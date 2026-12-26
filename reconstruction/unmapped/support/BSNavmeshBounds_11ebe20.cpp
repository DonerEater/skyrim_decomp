// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/MemoryManager.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSNavmeshBounds_11ebe20::Read.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11ebe20 BSNavmeshBounds_11ebe20::Read
// CI hash: 0x11ebe20 ?Read@BSNavmeshBounds_11ebe20@@QEAAXAEAVBSPathingStreamRead_11ebe20@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_o2.cpp:210
// Adapted bodies: BSNavmeshBounds_11ebe20::Read, from src/f4staging/f4blk_142510000_0_o2.cpp (0x142510220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshBounds_11ebe20.h"

// Reads the box corners, frees the old arrays, then reads each count and, when it is not zero, a new array of that many entries.
void BSNavmeshBounds_11ebe20::Read(BSPathingStreamRead_11ebe20& arStream)
{
    BoundingBoxMin.Read(arStream);
    BoundingBoxMax.Read(arStream);
    if (pTriangles) {
        GetThreadScrapHeap(&MemoryManager::Instance())->Deallocate(pTriangles);
        pTriangles = 0;
    }
    if (pVertices) {
        GetThreadScrapHeap(&MemoryManager::Instance())->Deallocate(pVertices);
        pVertices = 0;
    }
    std::uint32_t uisize = 0;
    arStream.ReadUnsigned(uisize);
    uiNumTriangles = static_cast<std::uint16_t>(uisize);
    if (uiNumTriangles) {
        MemoryManager& manager = MemoryManager::Instance();
        const std::size_t bytes = uiNumTriangles * sizeof(*pTriangles);
        pTriangles = static_cast<NavMeshBoundsTriangle*>(GetThreadScrapHeap(&manager)->Allocate(bytes, 8));
        for (std::uint16_t i = 0; i < uiNumTriangles; ++i) {
            pTriangles[i].Read(arStream);
        }
    }
    arStream.ReadUnsigned(uisize);
    uiNumVertices = static_cast<std::uint16_t>(uisize);
    if (uiNumVertices) {
        MemoryManager& manager = MemoryManager::Instance();
        const std::size_t bytes = uiNumVertices * sizeof(*pVertices);
        pVertices = static_cast<NiPoint3_11ebe20*>(GetThreadScrapHeap(&manager)->Allocate(bytes, 8));
        for (std::uint16_t i = 0; i < uiNumVertices; ++i) {
            pVertices[i].Read(arStream);
        }
    }
}
