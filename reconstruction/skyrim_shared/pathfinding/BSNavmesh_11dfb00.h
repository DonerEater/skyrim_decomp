// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSNavmesh_11dfb00, GetNeighbor, GetEdgeLink, GetLinkedNeighbor, kLastEdge, link, triangles, links, linkCount, owner, Triangle_11dfb00, vertices, neighbors, edgeFlags, EdgeLink_11dfb00, navmeshId, triangle, NavmeshRef_11dfb00, NavmeshSource_11dfb00, Slot0, Slot1, Find, g_navmeshSource_31ecc58, edge, outMesh, outTriangle, id, unk00, unk0A, unk30, unk48, unk54: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NavmeshRef_11dfb00;

struct NavmeshSource_11dfb00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual NavmeshRef_11dfb00* Find(std::uint32_t id);
};

extern NavmeshSource_11dfb00* g_navmeshSource_31ecc58;

constexpr std::uint32_t kLastEdge = 2;

struct Triangle_11dfb00
{
    std::uint16_t GetNeighbor(std::uint32_t edge) const
    {
        return neighbors[edge];
    }

    std::uint16_t vertices[3];  // 00
    std::uint16_t neighbors[3];  // 06
    std::uint32_t edgeFlags;  // 0C
};
static_assert(sizeof(Triangle_11dfb00) == 0x10, "Triangle_11dfb00 size");

struct EdgeLink_11dfb00
{
    std::uint32_t unk00;
    std::uint32_t navmeshId;  // 04
    std::uint16_t triangle;  // 08
    std::uint16_t unk0A;
};
static_assert(sizeof(EdgeLink_11dfb00) == 0xC, "EdgeLink_11dfb00 size");

struct BSNavmesh_11dfb00
{
    bool GetNeighbor(std::uint16_t triangle, int edge, NavmeshRef_11dfb00** outMesh, std::uint16_t* outTriangle);  // compared: 0x11dfb00

    // The link record an edge's neighbour index names, or null when the index is out of range.
    EdgeLink_11dfb00* GetEdgeLink(std::uint16_t triangle, int edge)
    {
        EdgeLink_11dfb00* link = nullptr;
        if (edge <= kLastEdge && triangles[triangle].neighbors[edge] < linkCount) {
            link = &links[triangles[triangle].neighbors[edge]];
        }
        return link;
    }

    // Follow an edge's link record to the neighbouring mesh and triangle.
    bool GetLinkedNeighbor(std::uint16_t triangle, int edge, NavmeshRef_11dfb00** outMesh, std::uint16_t* outTriangle)
    {
        const EdgeLink_11dfb00* link = GetEdgeLink(triangle, edge);
        if (link->navmeshId != 0) {
            *outMesh = g_navmeshSource_31ecc58->Find(link->navmeshId);
            if (*outMesh) {
                *outTriangle = link->triangle;
                return true;
            }
        }
        return false;
    }

    std::uint8_t unk00[0x28];
    Triangle_11dfb00* triangles;  // 28
    std::uint8_t unk30[0x10];
    EdgeLink_11dfb00* links;  // 40
    std::uint32_t unk48[2];
    std::uint32_t linkCount;  // 50
    std::uint8_t unk54[0xBC];
    NavmeshRef_11dfb00* owner;  // 110
};
static_assert(offsetof(BSNavmesh_11dfb00, linkCount) == 0x50, "BSNavmesh_11dfb00::linkCount offset");
static_assert(offsetof(BSNavmesh_11dfb00, owner) == 0x110, "BSNavmesh_11dfb00::owner offset");
