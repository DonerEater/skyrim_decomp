// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11c4ee0, Vec3_11c4ee0, Navmesh_11c4ee0, Visitor_11c4ee0, ClosestPointOnSegment_11f8f00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_11c4ee0
{
    float x;
    float y;
    float z;

    Vec3_11c4ee0() : x(0.0f), y(0.0f), z(0.0f) {}

    Vec3_11c4ee0& operator=(const Vec3_11c4ee0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float SqrDistance(const Vec3_11c4ee0& a_other) const
    {
        const float dx = x - a_other.x;
        const float dy = y - a_other.y;
        const float dz = z - a_other.z;
        return dy * dy + dx * dx + dz * dz;
    }
};
static_assert(sizeof(Vec3_11c4ee0) == 0x0C, "Vec3_11c4ee0 size");

struct Navmesh_11c4ee0
{
    bool          GetEdgeVertices(std::uint16_t a_tri, std::uint32_t a_edge, Vec3_11c4ee0& a_v0, Vec3_11c4ee0& a_v1);
    std::uint64_t GetHandle();
};

struct Visitor_11c4ee0
{
    std::uint64_t unk00;
    Vec3_11c4ee0  origin08;
    std::uint32_t unk14;
    std::uint64_t bestMesh18;
    std::uint16_t bestTri20;
    std::uint16_t unk22;
    std::uint32_t unk24;
    std::uint32_t bestEdge28;
    std::uint32_t unk2C;
    Vec3_11c4ee0  bestPoint30;
    std::uint32_t unk3C;
    float         bestDistSq40;
};
static_assert(offsetof(Visitor_11c4ee0, origin08) == 0x08, "Visitor_11c4ee0::origin08 offset");
static_assert(offsetof(Visitor_11c4ee0, bestMesh18) == 0x18, "Visitor_11c4ee0::bestMesh18 offset");
static_assert(offsetof(Visitor_11c4ee0, bestTri20) == 0x20, "Visitor_11c4ee0::bestTri20 offset");
static_assert(offsetof(Visitor_11c4ee0, bestEdge28) == 0x28, "Visitor_11c4ee0::bestEdge28 offset");
static_assert(offsetof(Visitor_11c4ee0, bestPoint30) == 0x30, "Visitor_11c4ee0::bestPoint30 offset");
static_assert(offsetof(Visitor_11c4ee0, bestDistSq40) == 0x40, "Visitor_11c4ee0::bestDistSq40 offset");

void ClosestPointOnSegment_11f8f00(const Vec3_11c4ee0& a_point, const Vec3_11c4ee0& a_segStart, const Vec3_11c4ee0& a_segEnd, Vec3_11c4ee0& a_outClosest);

std::int32_t Function11c4ee0(Visitor_11c4ee0* a_self, Navmesh_11c4ee0* a_navmesh, std::uint16_t a_tri, std::uint32_t a_edge);  // compared: 0x11c4ee0
