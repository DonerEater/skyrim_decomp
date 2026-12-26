// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedTriangleVisitor, NamedTriangleVisitor::shape, NamedTriangleVisitor::material, NamedTriangleVisitor::found, NamedTriangleVisitor::prefix, NiRTTI_NiTriShape, NiRTTI_NiTriStrips, AddTriangles108b3e0, CastToTriangleOwner: GUESS(low)
// TriangleOwner108b900, geometryData: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

// A geometry object; the data at 0x120 is what the callee adds.
class TriangleOwner108b900 : public NiAVObject
{
public:
    std::uint8_t unk110[0x10];  // 110
    void*        geometryData;  // 120
};
static_assert(offsetof(TriangleOwner108b900, geometryData) == 0x120, "TriangleOwner108b900 geometryData offset");

extern const NiRTTILink NiRTTI_NiTriShape;   // rva: 0x331db98
extern const NiRTTILink NiRTTI_NiTriStrips;  // rva: 0x331dbb8

void AddTriangles108b3e0(void* a_shape, void* a_geometryData, std::uint32_t a_material);  // callee at 0x108b3e0

// The object as a geometry object of the given type, or null.
inline TriangleOwner108b900* CastToTriangleOwner(NiAVObject* a_object, const NiRTTILink& a_type)
{
    return IsKindOf(a_object, &a_type) ? static_cast<TriangleOwner108b900*>(a_object) : nullptr;
}

// Collects the triangles of the objects whose name begins with a text.
struct NamedTriangleVisitor
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object)
    {
        if (a_object->name.StartsWith(prefix)) {
            // NOTE: a triangle shape only counts as found; its triangles are not added. Only strips are.
            if (CastToTriangleOwner(a_object, NiRTTI_NiTriShape)) {
                found = true;
            } else if (TriangleOwner108b900* strips = CastToTriangleOwner(a_object, NiRTTI_NiTriStrips)) {
                AddTriangles108b3e0(shape, strips->geometryData, material);
                found = true;
            }
        }
        return BSVisitControl::kContinue;
    }

    void*              shape;     // 00
    std::uint32_t      material;  // 08
    bool               found;     // 0C
    PooledName_1054aa0 prefix;    // 10
};
