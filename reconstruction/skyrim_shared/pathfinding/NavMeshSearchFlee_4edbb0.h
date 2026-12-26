// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator-, src/RE/N/NiPoint3.cpp:134 resembles NiPoint3::SqrLength (found by the origin check after drafting; not opened while drafting, nothing was adapted from them; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (similar body: NiPoint3::operator-, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (similar body: NiPoint3::operator-, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (similar body: NiPoint3::operator-, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 (similar body: NiPoint3::SqrLength, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 (similar body: NiPoint3::SqrLength, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 (similar body: NiPoint3::SqrLength, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:91 (similar body: NiPoint3::SqrXYLength, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 (similar body: BSTSmartPointer::~BSTSmartPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// BSPathingLocation, PathingRequestFlee, NavMeshSearchFlee: EXE_RTTI
// BSPathingCell, NiPoint3, a_x, a_y, a_z, x, y, z, a_rhs, SqrLength, BSNavmesh, BSTSmartPointer, location, triangle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo, navMeshInfo, navMeshInfoArray, pathingCell, flags, clientData, BSPathingStart, tangent, BSPathingGoal, targetPoint, targetAngleTolerance, zDelta, goalRadius, normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFastNavmeshTriLocation, navMesh, SqrXYLength, AStarNode, AStarSearch, refCount, GetNavMeshAndTriangle, BSPathingAvoidNodeArray, GetCostForPoint, start, minFleeDistance, BSFastNavmeshEdgeHandle, heuristic, nodeData, IsGoalNode, startNode, favorGoingTowardsGoal, goalLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0C, _ptr, held, get, a_navMeshOut, a_triangleOut, unk2C, unk34, a_point, unk00C, goal, unk4C, avoidNodes, unk0A0, cost, NodeType, Slot01, a_node, unk008, unk130, request, unk168: GUESS(low)
// BSFastNavmeshTriLocation, AStarNode: the members follow the sibling and the pinned image listing; the CrashLogger layout of the first has another form.
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSNavmeshInfo;
class BSPathingCell;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float SqrLength() const { return x * x + y * y + z * z; }
    float SqrXYLength() const { return x * x + y * y; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads; the last release frees the object
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

class BSPathingLocation
{
public:
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};

struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
    float             zDelta;                // 40
    float             goalRadius;            // 44
    float             normalizeSpeedAtGoal;  // 48
    std::uint32_t     unk4C;                 // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// Places a path should keep away from.
class BSPathingAvoidNodeArray
{
public:
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0
};

// A request for a path away from something.
class PathingRequestFlee
{
public:
    virtual ~PathingRequestFlee();  // 00

    long                     refCount;         // 008
    std::uint32_t            unk00C;           // 00C
    BSPathingStart           start;            // 010
    BSPathingGoal            goal;             // 048
    BSPathingAvoidNodeArray* avoidNodes;       // 098
    std::uint64_t            unk0A0[12];       // 0A0
    float                    minFleeDistance;  // 100
};
static_assert(offsetof(PathingRequestFlee, avoidNodes) == 0x98, "PathingRequestFlee::avoidNodes offset");
static_assert(offsetof(PathingRequestFlee, minFleeDistance) == 0x100, "PathingRequestFlee::minFleeDistance offset");

// A triangle of a mesh and the point it stands for. The merged BSPathingLocation_4eb2d0.h has the point at 0C; the flee search reads it at 10.
struct BSFastNavmeshTriLocation
{
    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    NiPoint3      location;  // 10
};

struct BSFastNavmeshEdgeHandle;

template <class Node, class Link>
struct AStarNode
{
    float cost;       // 00
    float heuristic;  // 04
    Node  nodeData;   // 08
};

template <class Node, class Link, int N>
class AStarSearch
{
public:
    using NodeType = AStarNode<Node, Link>;

    virtual ~AStarSearch();                              // 00
    virtual void Slot01();                               // 01
    virtual bool IsGoalNode(const NodeType* a_node) = 0;  // 02

    std::uint64_t   unk008[0x24];  // 008
    const NodeType* startNode;     // 128
    std::uint64_t   unk130[6];     // 130
};

class NavMeshSearchFlee : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    bool IsGoalNode(const NodeType* a_node) override;  // 02, compared: 0x4edbb0

private:
    BSTSmartPointer<PathingRequestFlee> request;                // 160
    std::uint64_t                       unk168[6];              // 168
    bool                                favorGoingTowardsGoal;  // 198
    NiPoint3                            goalLocation;           // 19C
};
