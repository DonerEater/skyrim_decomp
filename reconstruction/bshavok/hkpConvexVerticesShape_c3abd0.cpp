// Source exposure: mixed (sibling decompilation code; community headers through hkArrayUtil.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; names from a sibling symbol file through hkpConvexVerticesShape_c3abd0.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; getOriginalVertices follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/convexvertices/hkpconvexverticesshape.cpp:1187 (CC0-1.0); getOriginalVertices follows the same steps
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc3abd0 hkpConvexVerticesShape_c3abd0::getOriginalVertices
#include "hkpConvexVerticesShape_c3abd0.h"

#include <intrin.h>

#include "hkArray_bb1150.h"

// Takes the corners out of the blocks of four that the shape keeps them in.
void hkpConvexVerticesShape_c3abd0::getOriginalVertices(hkArray<hkVector4>& a_corners) const
{
    SetSize(a_corners, numVertices);
    for (std::int32_t i = 0; i < numVertices; ++i) {
        const std::int32_t block = i / 4;
        const std::int32_t lane = i & 3;
        // Fills the four lanes at once.
        reinterpret_cast<__m128&>(a_corners._data[i]) = _mm_setr_ps(rotatedVertices._data[block].x[lane], rotatedVertices._data[block].y[lane], rotatedVertices._data[block].z[lane], 0.0f);
    }
}
