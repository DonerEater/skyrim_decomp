// Source exposure: mixed (CrashLogger PDB names; member names that CommonLibSSE-NG also declares, taken from merged units of this project that carry them; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathBuilder, BSPathBuilder::FindGoalTriangle, BSPathBuilder::FindTriangleForLocation, BSPathBuilder::request, BSPathBuilder::solution, IPathBuilder, BSPathingRequest, BSPathingRequest::goal, BSPathingGoal, BSPathingGoal::location, BSPathingGoal::goalRadius, BSPathingSolution, BSPathingSolution::virtualPathingNodes, BSPathingSolution::firstLoadedVirtualNodeIndex, BSPathingSolution::lastLoadedVirtualNodeIndex, BSPathingSolution::bIncompletePath, BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData, BSPathingLocation::HasNavMeshData, BSVirtualPathingNode, BSPathingCell, BSNavmeshInfo, NiPoint3, IPathBuilderTracker, IPathBuilderTracker::PostMessage1, IPathBuilderTracker::PostMessage2, BSTArray, BSTArrayBase, BSTSmallArrayHeapAllocator, BSScrapArrayAllocator, BSScrapArray, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathBuilder::GetTracker, BSPathBuilder::FindNodeBoundaryLocation, BSPathBuilder::kFound, BSPathBuilder::kFailed, BSPathBuilder::unk18, BSPathBuilder::unk20, BSPathingRequest::unk08, BSPathingRequest::unk10, BSPathingGoal::unk00, BSPathingGoal::unk40, BSPathingGoal::unk48, BSPathingSolution::unk04, BSPathingSolution::unk88, BSPathingSolution::unk90, BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSPathingLocation::RefreshNavmeshInfo, BSVirtualPathingNode::link, BSVirtualPathingNode::Function1203bc0, BSTSmallArrayHeapAllocator::_unk04, BSTSmallArrayHeapAllocator::_storage, BSScrapArrayAllocator::_buffer, BSScrapArrayAllocator::_unk14, BSScrapArray::push_back, BSScrapArray::size, BSPathingSolution::refCount, NavmeshTriangleHit, NavmeshTriangleHit::navmesh, NavmeshTriangleHit::triangle, NavmeshTriangleHit::unk0A, NavmeshTriangleHit::unk10, NavmeshTriangleHit::point, NavmeshTriangleHit::unk24, NavmeshInfoSource, NavmeshInfoSource::FindNearbyTriangles, g_navmeshInfoSource31ec8d8, g_noGoalTriangleText1ac2d50, g_goalOffNavmeshText1ac2d28: GUESS(low)
// BSTArray::operator[], BSTArrayBase::_size, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local, BSTSmallArrayHeapAllocator::data, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, BSScrapArray::operator[], BSTArray::size, BSTSmartPointer::_ptr, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSNavmeshInfo;
class BSPathingCell;

class NiPoint3
{
public:
    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

class BSPathingLocation
{
public:
    BSPathingLocation();
    BSPathingLocation(const NiPoint3& point, BSNavmeshInfo* navmesh, std::uint16_t triangleIndex);
    ~BSPathingLocation();
    BSPathingLocation& operator=(const BSPathingLocation& other);

    // Looks the location up in the loaded navmeshes again; true when that worked.
    bool RefreshNavmeshInfo();
    bool HasNavMeshData() const;

    // 00
    NiPoint3 location;
    // 0C
    std::uint32_t unk0C;
    // 10
    BSNavmeshInfo* navMeshInfo;
    // 18
    void* navMeshInfoArray;
    // 20
    BSPathingCell* pathingCell;
    // 28
    std::uint16_t triangle;
    // 2A
    std::uint8_t flags;
    // 2B
    std::uint8_t clientData;
    // 2C
    std::uint32_t unk2C;
};
static_assert(0x30 == sizeof(BSPathingLocation), "a pathing location is 0x30 bytes");

// One step of a solution: a location plus the object that links it to the next step.
class BSVirtualPathingNode
{
public:
    // True when the linked object reports one particular kind.
    bool Function1203bc0() const;

    // 00
    BSPathingLocation location;
    // 30
    void* link;
};
static_assert(0x38 == sizeof(BSVirtualPathingNode), "a virtual pathing node is 0x38 bytes");

template <std::size_t N>
class BSTSmallArrayHeapAllocator
{
public:
    void* data() { return _local ? static_cast<void*>(_storage.local) : _storage.heap; }

    union Storage
    {
        void* heap;
        char local[N];
    };

    // 00
    std::uint32_t _capacity : 31;
    std::uint32_t _local : 1;
    // 04
    std::uint32_t _unk04;
    // 08
    Storage _storage;
};

class BSTArrayBase
{
public:
    // 00
    std::uint32_t _size;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t index) { return static_cast<T*>(this->data())[index]; }
};

class BSScrapArrayAllocator
{
public:
    // 00
    void* _buffer;
    // 08
    void* _data;
    // 10
    std::uint32_t _capacity;
    // 14
    std::uint32_t _unk14;
};

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Appends a copy; returns its index, or -1 when the array could not grow.
    std::uint32_t push_back(const T& value);

    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t index) { return static_cast<T*>(_data)[index]; }
};

// A navmesh triangle found near a point.
struct NavmeshTriangleHit
{
    // 00
    BSNavmeshInfo* navmesh;
    // 08
    std::uint16_t triangle;
    // 0A
    std::uint8_t unk0A[0x6];
    // 10
    std::uint64_t unk10;
    // 18
    NiPoint3 point;
    // 24
    std::uint32_t unk24;
};
static_assert(0x28 == sizeof(NavmeshTriangleHit), "a triangle hit is 0x28 bytes");

// Finds navmesh triangles for locations.
class NavmeshInfoSource
{
public:
    // 1 when the location already lies on a navmesh, 2 when nearby triangles were
    // added to the hits, 0 otherwise.
    std::uint32_t FindNearbyTriangles(const BSPathingLocation& where, std::uint32_t maxCount,
                                      BSScrapArray<NavmeshTriangleHit>& hits);
};

extern NavmeshInfoSource* g_navmeshInfoSource31ec8d8;

class BSPathingGoal
{
public:
    // 00
    std::uint64_t unk00[0x2];
    // 10
    BSPathingLocation location;
    // 40
    float unk40;
    // 44
    float goalRadius;
    // 48
    std::uint64_t unk48;
};
static_assert(0x50 == sizeof(BSPathingGoal), "a pathing goal is 0x50 bytes");

class BSPathingRequest
{
public:
    // 00
    std::uint64_t unk00;
    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10[0x7];
    // 48
    BSPathingGoal goal;
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "request goal offset");

class BSPathingSolution
{
public:
    // 00
    std::uint32_t refCount;
    // 04
    std::uint32_t unk04;
    // 08
    BSTArray<BSVirtualPathingNode, BSTSmallArrayHeapAllocator<0x70>> virtualPathingNodes;
    // 88
    std::int32_t firstLoadedVirtualNodeIndex;
    // 8C
    std::int32_t lastLoadedVirtualNodeIndex;
    // 90
    std::uint64_t unk90[0x3];
    // A8
    bool bIncompletePath;
};
static_assert(offsetof(BSPathingSolution, lastLoadedVirtualNodeIndex) == 0x8C, "solution last loaded offset");
static_assert(offsetof(BSPathingSolution, bIncompletePath) == 0xA8, "solution flag offset");

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return _ptr; }

    // 00
    T* _ptr;
};

class IPathBuilderTracker
{
public:
    void PostMessage1(const char* format, ...);
    void PostMessage2(const char* format, ...);
};

extern const char g_noGoalTriangleText1ac2d50[];
extern const char g_goalOffNavmeshText1ac2d28[];

class IPathBuilder
{
public:
    virtual ~IPathBuilder();
};

class BSPathBuilder : public IPathBuilder
{
public:
    // results of the triangle searches
    static constexpr std::uint32_t kFound = 1;
    static constexpr std::uint32_t kFailed = 2;

    IPathBuilderTracker* GetTracker();
    bool FindNodeBoundaryLocation(BSVirtualPathingNode& from, BSVirtualPathingNode& to, BSPathingLocation& result);
    std::uint32_t FindGoalTriangle(std::int32_t nodeIndex, BSScrapArray<BSPathingLocation>& goals,
                                   BSScrapArray<NavmeshTriangleHit>& hits);
    std::uint32_t FindTriangleForLocation(BSPathingLocation& where, BSScrapArray<BSPathingLocation>& goals,
                                          bool flag, BSScrapArray<NavmeshTriangleHit>& hits);

    // 08
    BSTSmartPointer<BSPathingRequest> request;
    // 10
    BSTSmartPointer<BSPathingSolution> solution;
    // 18
    void* unk18;
    // 20
    bool unk20;
};
static_assert(offsetof(BSPathBuilder, solution) == 0x10, "builder solution offset");
