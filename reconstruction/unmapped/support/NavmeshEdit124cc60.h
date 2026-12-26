// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavmeshEdit124cc60, Mesh124cc60, UndoData124cc60, TakeBack, IsCentreInTriangles, IsPointInTriangles, VertexAt: GUESS(low) STANDIN; the image has no name for them
// unk00, unk08, unk48, mesh, undoData, vertices, triangles, vertexCount, unk24, triangleCount, addedTriangles: GUESS(low) STANDIN
#pragma once

#include "FreeFunction_4c0f60.h"
#include "Obj11e1ed0.h"
#include "../wrappers/BSTArrayResizeTrivial1.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

#include <cstddef>
#include <cstdint>

// The part of a navigation mesh that the edit uses. The base declares the function at 0x11e1ee0, which reads the same
// two arrays at the same places. guess: it takes a range of triangles out of the cells of the mesh's grid.
class Mesh124cc60 : public Obj11e1ed0
{
public:
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    Array4c0f60   vertices;   // 10
    BSTArrayHeap  triangles;  // 28
};
static_assert(offsetof(Mesh124cc60, vertices) == 0x10, "vertices offset");
static_assert(offsetof(Mesh124cc60, triangles) == 0x28, "triangles offset");

// How large the mesh was before the edit, and how many triangles the edit added.
struct UndoData124cc60
{
    std::uint64_t unk00[4];        // 00
    std::uint32_t vertexCount;     // 20
    std::uint32_t unk24;           // 24
    std::uint32_t triangleCount;   // 28
    std::uint32_t addedTriangles;  // 2C
};
static_assert(offsetof(UndoData124cc60, vertexCount) == 0x20, "vertexCount offset");
static_assert(offsetof(UndoData124cc60, addedTriangles) == 0x2C, "addedTriangles offset");

// A change of a navigation mesh, for example around an obstacle.
class NavmeshEdit124cc60
{
public:
    // Takes the triangles that an earlier edit added out of the mesh again.
    bool TakeBack(Mesh124cc60* a_mesh, const UndoData124cc60* a_undoData);  // compared: 0x124cc60

    // Whether the centre of the triangle with these three vertices passes the test below.
    bool IsCentreInTriangles(const std::uint16_t& a_first, const std::uint16_t& a_second, const std::uint16_t& a_third);  // compared: 0x124f8f0

    // guess: whether the point lies in one of the triangles that the undo data lists.
    bool IsPointInTriangles(const NiPoint3& a_point);  // callee at 0x124fa90

    // The place of one vertex of the mesh.
    NiPoint3 VertexAt(std::uint16_t a_index) const
    {
        return NiPoint3(mesh->vertices.data[a_index].x, mesh->vertices.data[a_index].y, mesh->vertices.data[a_index].z);
    }

    std::uint64_t          unk00[8];  // 00
    Mesh124cc60*           mesh;      // 40
    std::uint64_t          unk48;     // 48
    const UndoData124cc60* undoData;  // 50
};
static_assert(offsetof(NavmeshEdit124cc60, mesh) == 0x40, "mesh offset");
static_assert(offsetof(NavmeshEdit124cc60, undoData) == 0x50, "undoData offset");
