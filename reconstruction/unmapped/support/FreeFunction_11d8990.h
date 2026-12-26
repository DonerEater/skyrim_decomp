// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point3_11d8990, Spline_11d8990, DetailedNode_11d8990, PathingSolution_11d8990, Function11d8990, point00, point0C, point18, point24, point30, length: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3_11d8990
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_11d8990) == 0x0C, "Point3_11d8990 size");

class Spline_11d8990
{
public:
    Spline_11d8990();  // external: 0x11dc620

    void InitSegment(
        const Point3_11d8990* a_startPos,
        const Point3_11d8990* a_startTangent,
        const Point3_11d8990* a_endPos,
        const Point3_11d8990* a_endTangent);  // external: 0x190410

    float ComputeArcLength(float a_start, float a_end, std::int32_t a_steps) const;  // external: 0x11b5560

    Point3_11d8990 point00;  // 00
    Point3_11d8990 point0C;  // 0C
    Point3_11d8990 point18;  // 18
    Point3_11d8990 point24;  // 24
    Point3_11d8990 point30;  // 30
    float          length;   // 3C
};
static_assert(sizeof(Spline_11d8990) == 0x40, "Spline_11d8990 size");

struct DetailedNode_11d8990
{
    Point3_11d8990 position;   // 00
    std::uint8_t unk0C[0x2C];  // 0C
    Point3_11d8990 tangent;    // 38
    std::uint32_t unk44;       // 44
};
static_assert(sizeof(DetailedNode_11d8990) == 0x48, "DetailedNode_11d8990 size");
static_assert(offsetof(DetailedNode_11d8990, tangent) == 0x38, "DetailedNode_11d8990::tangent offset");

struct PathingSolution_11d8990
{
    float ComputeDetailedLength() const;  // external: 0x11d8080

    const DetailedNode_11d8990& GetDetailedNode(std::uint32_t a_index) const
    {
        return nodes[a_index];
    }

    std::uint8_t unk00[0x90];         // 00
    DetailedNode_11d8990* nodes;      // 90
    std::uint8_t unk98[0x08];         // 98
    std::uint32_t nodeCount;          // A0
};
static_assert(offsetof(PathingSolution_11d8990, nodes) == 0x90, "PathingSolution_11d8990::nodes offset");
static_assert(offsetof(PathingSolution_11d8990, nodeCount) == 0xA0, "PathingSolution_11d8990::nodeCount offset");

float Function11d8990(const PathingSolution_11d8990* a_solution, float a_param);  // compared: 0x11d8990
