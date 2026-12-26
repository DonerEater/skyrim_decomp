// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSNavmesh_11dfbe0, GetAdjacentTriangle, GetEdgeExit, triangles, triangleCount, exits, exitCount, handle, Triangle_11dfbe0, vertices, links, flags: GUESS(low) STANDIN
// EdgeExit_11dfbe0, meshId, triangle, EdgeRef_11dfbe0, edge, TriangleRef_11dfbe0, meshHandle, MeshInfo_11dfbe0, GetMesh, MeshInfoMap_11dfbe0, Slot00, Slot01, GetInfo, g_meshInfoMap_31ecc58: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// One navigation triangle: its edge links and which edges lead into another mesh.
struct Triangle_11dfbe0
{
    std::uint16_t vertices[3];  // 00
    std::uint16_t links[3];  // 06
    std::uint32_t flags;  // 0C
};

// Where an outward edge leads: the other mesh's id and the triangle there.
struct EdgeExit_11dfbe0
{
    std::uint32_t unk00;  // 00
    std::uint32_t meshId;  // 04
    std::uint16_t triangle;  // 08
};

struct EdgeRef_11dfbe0
{
    std::uint8_t unk00[0x8];
    std::uint16_t triangle;  // 08
    std::uint8_t unk0A[0x6];
    std::int32_t edge;  // 10
};

struct TriangleRef_11dfbe0
{
    void* meshHandle;  // 00
    std::uint16_t triangle;  // 08
};

struct BSNavmesh_11dfbe0;

struct MeshInfo_11dfbe0
{
    bool GetMesh(BSNavmesh_11dfbe0*& a_mesh);  // callee at 0x11eaaa0, declared only
};

struct MeshInfoMap_11dfbe0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual MeshInfo_11dfbe0* GetInfo(std::uint32_t a_meshId);  // 02
};

extern MeshInfoMap_11dfbe0* g_meshInfoMap_31ecc58;

struct BSNavmesh_11dfbe0
{
    // The exit record of an outward edge, if the edge index and its record are valid.
    const EdgeExit_11dfbe0* GetEdgeExit(std::uint16_t a_triangle, std::int32_t a_edge) const
    {
        if (static_cast<std::uint32_t>(a_edge) > 2) {
            return nullptr;
        }
        std::uint32_t index = triangles[a_triangle].links[a_edge];
        if (index >= exitCount) {
            return nullptr;
        }
        return &exits[index];
    }

    bool GetAdjacentTriangle(const EdgeRef_11dfbe0& a_edge, TriangleRef_11dfbe0& a_out) const;  // compared: 0x11dfbe0

    std::uint8_t unk000[0x28];
    Triangle_11dfbe0* triangles;  // 028
    std::uint8_t unk030[0x8];
    std::uint32_t triangleCount;  // 038
    std::uint8_t unk03C[0x4];
    EdgeExit_11dfbe0* exits;  // 040
    std::uint8_t unk048[0x8];
    std::uint32_t exitCount;  // 050
    std::uint8_t unk054[0xBC];
    void* handle;  // 110
};
