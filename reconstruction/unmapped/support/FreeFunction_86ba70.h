// Source exposure: mixed (community headers; this project's unit for 0x869400; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavmeshTriangle86ba70, NavmeshPoint86ba70, NavmeshLine86ba70, LineOptions86ba70: GUESS(low) STANDIN
// a_other, Function11e3a50, a_triangle, a_point, a_height, unk00, a_location, a_navMeshInfo, Function11b70b0, Function11b7080, unk0C, unk2C, a_navMesh, edge, point, unk14, start, end, Function86ca50, a_line, a_first, a_second, a_out, Function86ba70, a_start, a_end, line, options, result, FLT_MAX: GUESS(low)
// BSPathingLocation86ba70, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo86ba70: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh86ba70, Function11deea0, navMesh: STANDIN GUESS(low)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint386ba70: GUESS(low) STANDIN; partial view of the type of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiPoint386ba70
{
    NiPoint386ba70() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint386ba70(const NiPoint386ba70& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BSNavmeshInfo86ba70;

class BSNavmesh86ba70
{
public:
    BSNavmeshInfo86ba70* Function11deea0() const;

    // guess: computes the height of a triangle at a point.
    void Function11e3a50(std::uint16_t a_triangle, const NiPoint386ba70& a_point, float& a_height) const;
};

struct BSNavmeshInfo86ba70
{
    std::uint8_t     unk00[0x28];  // 00
    BSNavmesh86ba70* navMesh;      // 28
};

class BSPathingLocation86ba70
{
public:
    BSPathingLocation86ba70(const NiPoint386ba70& a_location, BSNavmeshInfo86ba70* a_navMeshInfo, std::uint16_t a_triangle);
    ~BSPathingLocation86ba70();

    BSPathingLocation86ba70& operator=(const BSPathingLocation86ba70& a_other);

    bool Function11b70b0() const;
    bool Function11b7080() const;

    NiPoint386ba70       location;          // 00
    std::uint32_t        unk0C;             // 0C
    BSNavmeshInfo86ba70* navMeshInfo;       // 10
    void*                navMeshInfoArray;  // 18
    void*                pathingCell;       // 20
    std::uint16_t        triangle;          // 28
    std::uint8_t         flags;             // 2A
    std::uint8_t         clientData;        // 2B
    std::uint32_t        unk2C;             // 2C
};

// guess: a triangle of a navmesh.
struct NavmeshTriangle86ba70
{
    BSNavmesh86ba70* navMesh;   // 00
    std::uint16_t    triangle;  // 08
};

// guess: a point on a triangle of a navmesh, and the edge it lies on.
struct NavmeshPoint86ba70 : public NavmeshTriangle86ba70
{
    NavmeshPoint86ba70() {}
    NavmeshPoint86ba70(BSNavmesh86ba70* a_navMesh, std::uint16_t a_triangle, const NiPoint386ba70& a_point) :
        NavmeshTriangle86ba70{a_navMesh, a_triangle},
        edge(-1),
        point(a_point)
    {}

    std::int32_t   edge;   // 10
    std::uint32_t  unk14;  // 14
    NiPoint386ba70 point;  // 18
};

// guess: a straight line that starts on a navmesh.
struct NavmeshLine86ba70
{
    const NavmeshPoint86ba70* start;  // 00
    const NiPoint386ba70*     end;    // 08
};

// guess: an empty argument type; the callee reads neither of the two it is handed.
struct LineOptions86ba70
{
};

// guess: follows the line over the navmesh; true when it reaches its end, else a_out has the point where it left the mesh.
bool Function86ca50(const NavmeshLine86ba70& a_line, const LineOptions86ba70& a_first, const LineOptions86ba70& a_second, NavmeshPoint86ba70& a_out);

float Function86ba70(const BSPathingLocation86ba70& a_start, const NiPoint386ba70& a_end, BSPathingLocation86ba70& a_out);
