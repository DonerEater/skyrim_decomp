// Source exposure: mixed (run-time type information; sibling decompilation code; names from a sibling symbol file; community headers through hkArrayUtil.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexVerticesShape_c3abd0: EXE_RTTI STANDIN; hkpConvexVerticesShape in the image, whose merged headers do not have the two members used here
// getOriginalVertices: SYMBOLS(fnv-x360-pdb)
// rotatedVertices, numVertices, FourVectors, x, y, z: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// block, lane, a_corners, i, unk10: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/convexvertices/hkpconvexverticesshape.cpp:1187 (CC0-1.0); names, and the steps of the body in the .cpp file
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"
#include "hkReferencedObject.h"
#include "hkVector4.h"

// Up to the vertices, which are kept four at a time: four x, four y, four z.
class hkpConvexVerticesShape_c3abd0 : public hkReferencedObject
{
public:
    struct FourVectors
    {
        float x[4];  // 00
        float y[4];  // 10
        float z[4];  // 20
    };

    // Gives the vertices one by one.
    void getOriginalVertices(hkArray<hkVector4>& a_corners) const;  // compared: 0xc3abd0; a placeholder name in bhkConvexVerticesShape_10ae460.h

    std::uint64_t        unk10[8];         // 10
    hkArray<FourVectors> rotatedVertices;  // 50
    std::int32_t         numVertices;      // 60
};
static_assert(sizeof(hkpConvexVerticesShape_c3abd0::FourVectors) == 0x30, "FourVectors size");
static_assert(offsetof(hkpConvexVerticesShape_c3abd0, rotatedVertices) == 0x50, "rotatedVertices offset");
