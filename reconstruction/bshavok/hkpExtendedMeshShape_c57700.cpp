// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpExtendedMeshShape_c56dc0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc57700 hkpExtendedMeshShape_c57700::GetNextKey
// CI hash: 0xc57700 ?GetNextKey@hkpExtendedMeshShape_c57700@@UEBAII@Z
// Adapted bodies: none
// hkpExtendedMeshShape_c57700: EXE_RTTI STANDIN; the class hkpExtendedMeshShape as far as this function uses it
// MeshShapeContainer_c57700, TriangleShape_c57700, ShapeBuffer_c57700, GetNextKey, IsDegenerate, g_degenerateTriangleTolerance, GetNumChildShapes, GetFirstKey, GetCollisionFilterInfo, GetChildShape, unk28, vertices, a_key, a_buffer, a_a, a_b, a_c, a_tolerance, part, terminal, type, buffer, nextKey, shape: GUESS(low) STANDIN; after bshavok/hkpExtendedMeshShape_c57640.h
// hkpExtendedMeshShape, hkpShape, hkpConvexShape, hkArray, hkVector4, hkBool: from bshavok/hkpExtendedMeshShape_c56dc0.h and its includes, labelled there

#include "hkpExtendedMeshShape_c57700.h"

// Goes on in the same part, then to the next part, and from the last triangle part to the first shape part.
std::uint32_t hkpExtendedMeshShape_c57700::GetNextKey(std::uint32_t a_key) const
{
    std::uint32_t      part = (a_key & 0x7FFFFFFF) >> (32 - numBitsForSubpartIndex);
    int                terminal = a_key & (0xFFFFFFFF >> numBitsForSubpartIndex);
    std::uint32_t      type = a_key & 0x80000000;
    ShapeBuffer_c57700 buffer;
    for (;;) {
        ++terminal;
        if (type == 0) {
            if (terminal >= trianglesSubparts[part].numTriangleShapes) {
                terminal = 0;
                ++part;
                if (part >= static_cast<std::uint32_t>(trianglesSubparts._size)) {
                    if (shapesSubparts._size == 0) {
                        return 0xFFFFFFFF;
                    }
                    part = 0;
                    type = 0x80000000;
                    terminal = -1;
                    continue;
                }
            }
        } else if (terminal >= shapesSubparts[part].childShapes._size) {
            ++part;
            if (part >= static_cast<std::uint32_t>(shapesSubparts._size)) {
                return 0xFFFFFFFF;
            }
            terminal = 0;
        }

        const std::uint32_t         nextKey = (part << (32 - numBitsForSubpartIndex)) | type | terminal;
        const TriangleShape_c57700* shape = GetChildShape(nextKey, buffer);
        if (shape->type != kTriangleShape || !IsDegenerate(shape->vertices[0], shape->vertices[1], shape->vertices[2], g_degenerateTriangleTolerance)) {
            return nextKey;
        }
    }
}
