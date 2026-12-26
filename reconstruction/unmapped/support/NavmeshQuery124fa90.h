// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point124fa90, FilterBase124fa90, FilterCheckDeltaZ124fa90, Navmesh124fa90, Bounds124fa90, TriangleArrayStorage124fa90, TriangleArray124fa90, TriangleList124fa90, NavmeshQuery124fa90, Function124fa90, gMaxDistAbove124fa90, gMinZAdjust124fa90: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern float gMaxDistAbove124fa90;  // global at 0x20d4d68
extern float gMinZAdjust124fa90;    // global at 0x20d4d80

struct Point124fa90;

struct FilterBase124fa90
{
    // Virtual base destructor for navmesh location filters.
    virtual ~FilterBase124fa90() {}
    virtual bool Check() const;
};

struct FilterCheckDeltaZ124fa90 : public FilterBase124fa90
{
    // Initializes upper and lower vertical distance bounds for triangle filtering.
    FilterCheckDeltaZ124fa90(float a_maxDistAbove, float a_maxDistBelow)
        : maxDistAbove(a_maxDistAbove), maxDistBelow(a_maxDistBelow)
    {
    }

    ~FilterCheckDeltaZ124fa90() override {}
    bool Check() const override;

    float maxDistAbove;  // 08
    float maxDistBelow;  // 0C
};
static_assert(sizeof(FilterCheckDeltaZ124fa90) == 0x10, "FilterCheckDeltaZ124fa90 size");

struct Navmesh124fa90
{
    // Tests whether a candidate triangle matches the point under the given filter.
    bool TestTriangle(std::uint16_t a_triangle, const Point124fa90* a_point, const FilterBase124fa90* a_filter, float* a_outDist);  // callee at 0x11e38d0
};

struct Bounds124fa90
{
    std::uint8_t unk00[0x6C];  // 00
    float        minZ;         // 6C
    std::uint8_t unk70[0x08];  // 70
    float        maxZ;         // 78
};
static_assert(offsetof(Bounds124fa90, minZ) == 0x6C, "Bounds124fa90::minZ offset");
static_assert(offsetof(Bounds124fa90, maxZ) == 0x78, "Bounds124fa90::maxZ offset");

struct TriangleArrayStorage124fa90
{
    void*         data;   // 00
    std::uint32_t cap;    // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t count;  // 10
};

struct TriangleArray124fa90 : public TriangleArrayStorage124fa90
{
    // Returns a pointer to the stored triangle indices.
    std::uint16_t* Data() const
    {
        return static_cast<std::uint16_t*>(data);
    }

    // Returns the number of stored triangle indices.
    std::uint32_t size() const
    {
        return count;
    }
};

struct TriangleList124fa90
{
    std::uint8_t         unk00[0x30];  // 00
    TriangleArray124fa90 indices;      // 30
};
static_assert(offsetof(TriangleList124fa90, indices) == 0x30, "TriangleList124fa90::indices offset");
static_assert(offsetof(TriangleArray124fa90, count) == 0x10, "TriangleArray124fa90::count offset");

class NavmeshQuery124fa90
{
public:
    // Checks whether any candidate triangle satisfies a delta-Z filter around the query point.
    bool Function124fa90(const Point124fa90* a_point);  // compared: 0x124fa90

    std::uint8_t         unk00[0x40];  // 00
    Navmesh124fa90*      navmesh;      // 40
    Bounds124fa90*       bounds;       // 48
    TriangleList124fa90* triangles;    // 50
};
static_assert(offsetof(NavmeshQuery124fa90, navmesh) == 0x40, "NavmeshQuery124fa90::navmesh offset");
static_assert(offsetof(NavmeshQuery124fa90, bounds) == 0x48, "NavmeshQuery124fa90::bounds offset");
static_assert(offsetof(NavmeshQuery124fa90, triangles) == 0x50, "NavmeshQuery124fa90::triangles offset");
