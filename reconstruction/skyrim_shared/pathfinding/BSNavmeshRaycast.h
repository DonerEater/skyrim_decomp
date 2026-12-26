// Source exposure: mixed (the public sibling momusdigital/f4_decomp; CommonLibSSE-NG declarations; other repository units; the pinned image listing).
// Code origin: adapted from the public sibling; the second exit-edge search, the steps toward the centre of the triangle and the edge information follow the pinned image listing; the operators of NiPoint3 are plain member-by-member arithmetic written for this unit, independently of the point classes listed below as similar (only the names are the community ones).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:241 is the source of FindMatchingEdgeFunctorUseHandles::operator() (adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_b_o2.cpp:669
// Adapted bodies: BSNavmeshRaycast::Cast, BSFastNavmeshTriHandle (copy constructor, and BSFastNavmeshTriHandle::operator= with the helper Set it goes through), FindMatchingEdgeFunctorUseHandles::operator(), NullEdgeTraversalFunctor and BSNavmesh::GetCenter from the first sibling source; CheckNavmeshLineOfSightFilter and CheckPathingLineOfSightFilter from the second (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6952 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24216 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:108 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:76 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2346 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:109 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6940 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24215 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:110 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_2_f2_mnipoint3ops-nipoint3.cpp:96 resembles BSNavmesh::GetCenter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_c_o2.cpp:81 resembles BSNavmesh::GetTriangle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check also reports NiPoint3::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 (MIT); that file was not opened while drafting.
// BSNavmeshRaycast, Cast, matchEdge, canTraverse, result, BSFastNavmeshTriHandle, BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, navmesh, triangle, edge, FindMatchingEdgeFunctorUseHandles, NullEdgeTraversalFunctor, CombatNavmeshUtilities, CheckNavmeshLineOfSightFilter, CheckPathingLineOfSightFilter, GetCenter, FindExitEdge, ComputeTriangleZForLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, x, y, z, BSNavmesh, BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal, EDGE_EXTRA_INFO_TYPE, kLedgeUp, kLedgeDown, location, vertices, triangles, extraEdgeInfo, type, portal, otherMeshID, edgeIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEdgeExtraInfo, GetTriangle, fEpsilonSC, MoveToward, Set, a_navmesh, a_triangle, a_edge, data, capacity, unk0C, count, unk14, unk07, size, flags, unk00, unk08, start, end, SearchNodeFunctor8e3530, EdgeFilter, point, goal, fraction, other, scale, index, from, to, exitPoint, fromOnEdge, toOnEdge, a_triIndex, a_edgeIndex, a_outV0, a_outV1, a_otherEdge, a_fraction, matchingEdge, info, success, position, target, current, steps, targetOnEdge, positionOnEdge, next, edgeStart, edgeEnd, centre, edgeDirection, toTarget, corners, sum, difference, product, t: GUESS(low)
// NavmeshArray: GUESS(low) STANDIN
// Function11df7f0, Function11e0100, Function11fb290: GUESS(low) STANDIN; the names of the units that define them
#pragma once

#include <cstddef>
#include <cstdint>

// A point or a direction in the world.
struct NiPoint3
{
    // The origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Copies the three components.
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}
    // Assigns the three components.
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    // The sum of two points.
    NiPoint3 operator+(const NiPoint3& other) const
    {
        NiPoint3 sum;
        sum.x = x + other.x;
        sum.y = y + other.y;
        sum.z = z + other.z;
        return sum;
    }
    // The direction from the other point to this one.
    NiPoint3 operator-(const NiPoint3& other) const
    {
        NiPoint3 difference;
        difference.x = x - other.x;
        difference.y = y - other.y;
        difference.z = z - other.z;
        return difference;
    }
    // The point scaled by a factor.
    NiPoint3 operator*(float scale) const
    {
        NiPoint3 product;
        product.x = x * scale;
        product.y = y * scale;
        product.z = z * scale;
        return product;
    }
    // Moves the point by a direction.
    NiPoint3& operator+=(const NiPoint3& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// An engine array with typed elements, as BSTArray<T> of the community headers has them. A stand-in: the shared header
// of that class in this repository keeps the elements untyped.
template <class T>
class NavmeshArray
{
public:
    // The number of elements.
    std::uint32_t size() const { return count; }
    // One element.
    const T& operator[](std::uint32_t index) const { return data[index]; }

    T* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
};

// A corner of the triangles of a navmesh.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 0
};

// A triangle: its corners, its neighbours, and flags; the ray reads the lowest three as marks for edges with extra information.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];  // 0
    std::uint16_t triangles[3];  // 6
    std::uint32_t flags;  // C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// What kind of passage an edge with extra information is.
enum class EDGE_EXTRA_INFO_TYPE : std::int32_t
{
    kLedgeUp = 1,
    kLedgeDown = 2
};

// The edge of another navmesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;  // 4
    std::int8_t edgeIndex;  // 6
    std::uint8_t unk07;  // 7
};

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo
{
    EDGE_EXTRA_INFO_TYPE type;  // 0
    BSNavmeshTriangleEdgePortal portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

struct BSFastNavmeshEdgeHandle;

// The walkable surface of a cell, reduced to what the ray uses. A stand-in (reconstruction/README.md, "Stand-ins"): the
// shared BSNavmesh.h does not declare these arrays, so this unit does not include it.
class BSNavmesh
{
public:
    // Finds the edge through which the way between two points leaves a triangle; -1 when it ends inside.
    int FindExitEdge(std::uint16_t triangle, int edge, const NiPoint3& from, const NiPoint3& to, NiPoint3& exitPoint, bool* fromOnEdge, bool* toOnEdge) const;
    // Gives the two ends of an edge.
    bool Function11df7f0(std::uint16_t a_triIndex, std::int32_t a_edgeIndex, NiPoint3& a_outV0, NiPoint3& a_outV1) const;
    // Gives the height of a triangle at a location.
    bool ComputeTriangleZForLocation(std::uint16_t triangle, const NiPoint3& location, float& z) const;
    // Finds the same edge in the neighbouring triangle and tells whether there is one. Callee at 0x11e0100; the merged unit that
    // has it, BSNavmesh.cpp, reads and fills the two handles through records of its own.
    static bool Function11e0100(const BSFastNavmeshEdgeHandle* a_edge, BSFastNavmeshEdgeHandle* a_otherEdge);

    // The extra information of an edge, or null when it has none.
    const BSNavmeshEdgeExtraInfo* GetEdgeExtraInfo(std::uint16_t triangle, int edge) const
    {
        const BSNavmeshEdgeExtraInfo* info = nullptr;
        if (edge >= 0 && edge <= 2) {
            if (triangles[triangle].flags & (1 << edge)) {
                std::uint32_t index = triangles[triangle].triangles[edge];
                if (index < extraEdgeInfo.size()) {
                    info = &extraEdgeInfo[index];
                }
            }
        }
        return info;
    }

    // A triangle. A navmesh without triangles has no storage for them, so its triangle 0 is null; the merged function at 0x11df6e0 asks
    // for that and answers false.
    const BSNavmeshTriangle* GetTriangle(std::uint16_t index) const { return triangles.data + index; }

    // The centre of a triangle.
    NiPoint3 GetCenter(std::uint16_t triangle) const
    {
        const BSNavmeshTriangle& corners = triangles[triangle];
        NiPoint3 centre = vertices[corners.vertices[0]].location;
        centre = centre + vertices[corners.vertices[1]].location;
        centre = centre + vertices[corners.vertices[2]].location;
        return centre * 0.333333f;  // one third, as the sibling writes it
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    NavmeshArray<BSNavmeshVertex> vertices;  // 10
    NavmeshArray<BSNavmeshTriangle> triangles;  // 28
    NavmeshArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "extraEdgeInfo offset");

// A triangle of a navmesh.
struct BSFastNavmeshTriHandle
{
    // Leaves the handle unset.
    BSFastNavmeshTriHandle() {}
    // Copies the navmesh and the triangle.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& other) : navmesh(other.navmesh), triangle(other.triangle) {}
    // Assigns the navmesh and the triangle.
    BSFastNavmeshTriHandle& operator=(const BSFastNavmeshTriHandle& other)
    {
        Set(other.navmesh, other.triangle);
        return *this;
    }
    // Sets the handle to a triangle of a navmesh.
    void Set(BSNavmesh* a_navmesh, std::uint16_t a_triangle)
    {
        navmesh = a_navmesh;
        triangle = a_triangle;
    }

    BSNavmesh* navmesh;  // 00
    std::uint16_t triangle;  // 08
};

// One of the three edges of a triangle; -1 for none.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    int edge;  // 10
};

// An edge and a point on it.
struct BSFastNavmeshEdgeLocation : BSFastNavmeshEdgeHandle
{
    NiPoint3 location;  // 18
};
static_assert(sizeof(BSFastNavmeshEdgeLocation) == 0x28, "BSFastNavmeshEdgeLocation size");

// Finds the edge on the other side through the navmesh itself.
class FindMatchingEdgeFunctorUseHandles
{
public:
    // Gives the matching edge and tells whether there is one.
    bool operator()(const BSFastNavmeshEdgeHandle& edge, BSFastNavmeshEdgeHandle& matchingEdge) const
    {
        return BSNavmesh::Function11e0100(&edge, &matchingEdge);
    }
};

// Lets the ray cross every edge.
class NullEdgeTraversalFunctor
{
public:
    // Allows every crossing.
    bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle&, const BSNavmeshEdgeExtraInfo*) const { return true; }
};

namespace CombatNavmeshUtilities
{
    // Line of sight along the navmesh: no ledge may lie between, neither up nor down.
    class CheckNavmeshLineOfSightFilter
    {
    public:
        // Refuses a crossing over a ledge of either kind.
        bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle&, const BSNavmeshEdgeExtraInfo* info) const
        {
            if (info) {
                switch (info->type) {
                case EDGE_EXTRA_INFO_TYPE::kLedgeUp:
                case EDGE_EXTRA_INFO_TYPE::kLedgeDown:
                    return false;
                }
            }
            return true;
        }
    };

    // Line of sight for a path: a ledge that leads up blocks it, a drop does not.
    class CheckPathingLineOfSightFilter
    {
    public:
        // Refuses a crossing over a ledge that leads up.
        bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle&, const BSNavmeshEdgeExtraInfo* info) const
        {
            bool canTraverse = true;
            if (info) {
                canTraverse = info->type != EDGE_EXTRA_INFO_TYPE::kLedgeUp;
            }
            return canTraverse;
        }
    };
}

// A traversal functor of a path search: the ray hands it each edge before crossing; only its call operator at RVA 0x8e3530 is used here.
class SearchNodeFunctor8e3530
{
public:
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info);
};

// A plain function in the place of a functor.
typedef bool EdgeFilter(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info);

// Finds where two lines cross, seen from above, as a fraction of the way along the first one. Callee at 0x11fb290; the merged unit
// that has it takes points of x and y only, the first two members of these.
bool Function11fb290(const NiPoint3& start, const NiPoint3& end, const NiPoint3& from, const NiPoint3& to, float& a_fraction);

// Moves a point a fraction of the way to another one.
inline void MoveToward(NiPoint3& point, const NiPoint3& goal, float fraction)
{
    point += (goal - point) * fraction;
}

// A ray along a navmesh, from a location on it to a point.
class BSNavmeshRaycast
{
public:
    template <class MatchEdgeFunctor, class TraversalFunctor>
    bool Cast(MatchEdgeFunctor& matchEdge, TraversalFunctor& canTraverse, BSFastNavmeshEdgeLocation& result);

    // How far the ray steps from an edge toward the centre of the triangle, so that it does not lie on the edge.
    static const float fEpsilonSC;

    const BSFastNavmeshEdgeLocation& start;  // 00
    const NiPoint3& end;  // 08
};

// Walks the ray from triangle to triangle until it reaches the end point, an edge that may not be crossed, or the limit of
// 1000 steps. The result is the last edge reached, or the end point with its height on the navmesh when the walk succeeds.
template <class MatchEdgeFunctor, class TraversalFunctor>
bool BSNavmeshRaycast::Cast(MatchEdgeFunctor& matchEdge, TraversalFunctor& canTraverse, BSFastNavmeshEdgeLocation& result)
{
    bool success = start.navmesh != nullptr;
    if (success) {
        NiPoint3 position = start.location;
        NiPoint3 target = end;
        BSFastNavmeshEdgeLocation current = start;
        std::uint32_t steps = 0;
        do {
            bool targetOnEdge = false;
            {
                bool positionOnEdge = false;
                current.edge = current.navmesh->FindExitEdge(current.triangle, current.edge, position, target, current.location, &positionOnEdge, &targetOnEdge);
                if (positionOnEdge) {
                    // The point lies on an edge: move it inside and look again.
                    MoveToward(position, current.navmesh->GetCenter(current.triangle), fEpsilonSC);
                    current.edge = current.navmesh->FindExitEdge(current.triangle, current.edge, position, target, current.location, &positionOnEdge, &targetOnEdge);
                }
            }
            if (current.edge != -1) {
                success = ++steps < 1000;
                if (success) {
                    const BSNavmeshEdgeExtraInfo* info = current.navmesh->GetEdgeExtraInfo(current.triangle, current.edge);
                    BSFastNavmeshEdgeHandle next;
                    success = matchEdge(current, next) && canTraverse(current, next, info);
                    if (success) {
                        if (info) {
                            // The edge leads somewhere else: go on from the same place on the edge there.
                            NiPoint3 edgeStart;
                            NiPoint3 edgeEnd;
                            success = next.navmesh->Function11df7f0(next.triangle, next.edge, edgeStart, edgeEnd);
                            if (success) {
                                float t = 0.5f;
                                Function11fb290(edgeStart, edgeEnd, position, target, t);
                                if (t > 1.0f) {
                                    t = 1.0f;
                                } else if (t < 0.0f) {
                                    t = 0.0f;
                                }
                                position = edgeStart + (edgeEnd - edgeStart) * t;
                                NiPoint3 centre = next.navmesh->GetCenter(next.triangle);
                                position += (centre - position) * fEpsilonSC;

                                // When the end point lies behind the edge, the walk ends here.
                                NiPoint3 edgeDirection = edgeEnd - edgeStart;
                                NiPoint3 toTarget = target - position;
                                if (!(toTarget.y * edgeDirection.x - toTarget.x * edgeDirection.y > 0.0f)) {
                                    target = position;
                                }
                            }
                        }
                        if (success) {
                            if (targetOnEdge) {
                                NiPoint3 centre = next.navmesh->GetCenter(next.triangle);
                                target += (centre - target) * fEpsilonSC;
                            }
                            static_cast<BSFastNavmeshEdgeHandle&>(current) = next;
                        }
                    }
                }
            }
        } while (success && current.edge != -1);

        result = current;
        if (success) {
            result.edge = -1;
            float z = target.z;
            // NOTE: original ignores whether a height was found; z then stays that of the end point.
            result.navmesh->ComputeTriangleZForLocation(result.triangle, target, z);
            result.location.x = target.x;
            result.location.y = target.y;
            result.location.z = z;
        }
    }
    return success;
}
