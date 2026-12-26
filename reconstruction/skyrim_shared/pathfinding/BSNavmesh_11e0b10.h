// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling fo4-private declarations and community declarations, through the included bscore/BSTArray_3aa130.h and bscore/BSScrapArrayAllocator.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the array template is the one of the included header.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (declarations, through bscore/BSTArray_3aa130.h; nothing of its bodies is used here)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, AddUninitialized, pBuffer, iSize: declared and labelled in the included bscore/BSTArray_3aa130.h
// BSScrapArrayAllocator, _data, _capacity: declared and labelled in the included bscore/BSScrapArrayAllocator.h
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_edbd10.h
// vertices, triangles, triangleFlags, traversalFlags: CRASHLOGGER_PDB(59818@2026.10.24); the mesh's two arrays at 0x10 and 0x28 and the triangle's fields at 0x00, 0x06, 0x0C and 0x0E, as in the BSNavmesh and BSNavmeshTriangle records
// location: CRASHLOGGER_PDB(59818@2026.10.24); the only member, a point at 0x00, of the second BSNavmeshVertex record (BSNavmeshVertex_ff2a956f)
// BSNavmesh_11e0b10, NavmeshVertex_11e0b10, NavmeshTriangle_11e0b10, BSScrapArrayAllocator_11e0b10: GUESS(low) STANDIN
// QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); the accessor names the included bscore/BSTArray_3aa130.h calls
// Allocate, Reallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the growth call names the included bscore/BSTArray_3aa130.h calls
// unk08, CollectTriangleVertices, Vertex, Triangle, kCornerCount, kNotFound: GUESS(low)
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_index, a_triangles, a_vertices: GUESS(low)
// count, i, triangle, corner, vertex, found, size, j, added: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSScrapArrayAllocator.h"
#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiPoint3_edbd10.h"

// The storage of a scratch array, with the growth calls and accessors the array template uses.
class BSScrapArrayAllocator_11e0b10 : public BSScrapArrayAllocator
{
public:
    // Declared only.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    // The elements.
    void* QBuffer() const { return _data; }
    // How many elements fit.
    std::uint32_t QAllocSize() const { return _capacity; }
};
static_assert(sizeof(BSScrapArrayAllocator_11e0b10) == 0x18, "BSScrapArrayAllocator_11e0b10 size");

// One vertex of the mesh.
struct NavmeshVertex_11e0b10
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(NavmeshVertex_11e0b10) == 0xC, "NavmeshVertex_11e0b10 size");

// One triangle: its corner vertices and, across each edge, the neighbouring triangle.
struct NavmeshTriangle_11e0b10
{
    // Corners, and so edges, of one triangle.
    static constexpr std::int32_t kCornerCount = 3;

    std::uint16_t vertices[kCornerCount];   // 00
    std::uint16_t triangles[kCornerCount];  // 06
    std::uint16_t triangleFlags;            // 0C
    std::uint16_t traversalFlags;           // 0E
};
static_assert(sizeof(NavmeshTriangle_11e0b10) == 0x10, "NavmeshTriangle_11e0b10 size");

// Index a search returns when nothing matched.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// Partial view of a navigation mesh, shared by the units BSNavmesh_11e0b10 and BSNavmesh_11e52c0. It stands beside the
// shared skyrim_shared/pathfinding/BSNavmesh.h because these two functions need the typed vertex and triangle arrays,
// which that header does not declare.
struct BSNavmesh_11e0b10
{
    virtual ~BSNavmesh_11e0b10();  // 00

    void CollectTriangleVertices(const BSTArray<std::uint16_t, BSScrapArrayAllocator_11e0b10>& a_triangles,
                                 BSTArray<std::uint16_t, BSScrapArrayAllocator_11e0b10>& a_vertices) const;  // compared: 0x11e0b10

    const NavmeshVertex_11e0b10& Vertex(std::uint16_t a_index) const
    {
        return static_cast<const NavmeshVertex_11e0b10*>(vertices.pBuffer)[a_index];
    }

    const NavmeshTriangle_11e0b10& Triangle(std::uint16_t a_index) const
    {
        return static_cast<const NavmeshTriangle_11e0b10*>(triangles.pBuffer)[a_index];
    }

    std::uint8_t unk08[0x8];                                             // 08
    BSTArray<NavmeshVertex_11e0b10, BSTArrayHeapAllocator> vertices;     // 10
    BSTArray<NavmeshTriangle_11e0b10, BSTArrayHeapAllocator> triangles;  // 28
};
static_assert(sizeof(BSNavmesh_11e0b10) == 0x40, "BSNavmesh_11e0b10 size");
