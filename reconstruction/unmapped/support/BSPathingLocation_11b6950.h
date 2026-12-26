// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation, BSPathingCell, BSNavmesh, BSNavmeshInfo, BSPathingCellManager, NiPoint3, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3_11b6950, BSPathingCell_11b6950, BSTSmartPointer_11b6950, BSNavmesh_11b6950, BSNavmeshInfo_11b6950, BSNavmeshInfoArray_11b6950, BSPathingCellManager_11b6950, PathingCellInfoMap_11b6950, BSPathingLocation_11b6950: GUESS(low) STANDIN
// g_cellManager_11b6950, g_pathingCellInfoMap_11b6950, IncRef, DecRef, GetNavMesh, FindTriangle, GetPathingCell, Lookup, Function11b83e0, kNoTriangle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3_11b6950
{
    // Copies component by component.
    NiPoint3_11b6950(const NiPoint3_11b6950& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11b6950) == 0x0C, "NiPoint3_11b6950 size");

class BSPathingCell_11b6950
{
public:
    virtual ~BSPathingCell_11b6950();  // 00

    // Atomically increments the shared reference count.
    void IncRef()
    {
        // intrinsic: atomic reference-count increment on shared pathing cell
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrements the shared reference count and deletes on zero.
    void DecRef()
    {
        // intrinsic: atomic reference-count decrement on shared pathing cell
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    long refCount;  // 08
};

class BSNavmesh_11b6950
{
public:
    virtual ~BSNavmesh_11b6950();  // 00

    // Atomically increments the shared reference count.
    void IncRef()
    {
        // intrinsic: atomic reference-count increment on shared navmesh
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrements the shared reference count and deletes on zero.
    void DecRef()
    {
        // intrinsic: atomic reference-count decrement on shared navmesh
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    // Finds the navmesh triangle containing a_point, or 0xFFFF if none.
    std::uint16_t FindTriangle(const NiPoint3_11b6950& a_point) const;  // callee at 0x11e2eb0

    long refCount;  // 08
};

template <class T>
struct BSTSmartPointer_11b6950
{
    // Starts empty.
    BSTSmartPointer_11b6950() :
        ptr(nullptr)
    {}

    // Releases any held reference.
    ~BSTSmartPointer_11b6950()
    {
        T* p = ptr;
        // intrinsic: atomic reference-count decrement on smart pointer release
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }

    // Replaces the held pointer, adjusting reference counts atomically.
    BSTSmartPointer_11b6950& operator=(const BSTSmartPointer_11b6950& a_rhs)
    {
        T* next = a_rhs.ptr;
        T* previous = ptr;
        if (next != previous) {
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (previous) {
                previous->DecRef();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class BSNavmeshInfo_11b6950
{
public:
    // Retrieves the loaded navmesh if available.
    bool GetNavMesh(BSTSmartPointer_11b6950<BSNavmesh_11b6950>& a_navMesh) const;  // callee at 0x11eaa10
};

struct BSNavmeshInfoArray_11b6950;

class BSPathingCellManager_11b6950
{
public:
    virtual void Unk00();  // 00
    virtual bool GetPathingCell(const NiPoint3_11b6950& a_location, const BSTSmartPointer_11b6950<BSPathingCell_11b6950>& a_hintCell, BSTSmartPointer_11b6950<BSPathingCell_11b6950>& a_cellOut);  // 01
};

class PathingCellInfoMap_11b6950
{
public:
    virtual void Unk00();  // 00
    virtual BSNavmeshInfoArray_11b6950* Lookup(BSPathingCell_11b6950* a_cell);  // 01
};

extern BSPathingCellManager_11b6950* g_cellManager_11b6950;       // rva: 0x31eccb8
extern PathingCellInfoMap_11b6950*   g_pathingCellInfoMap_11b6950; // rva: 0x31ec8d8

class BSPathingLocation_11b6950
{
public:
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSPathingLocation_11b6950(const NiPoint3_11b6950& a_location, const BSPathingLocation_11b6950& a_source);  // compared: 0x11b6950

    // Updates the location with a new point and cell while preserving navmesh info.
    void Function11b83e0(const NiPoint3_11b6950& a_location, const BSTSmartPointer_11b6950<BSPathingCell_11b6950>& a_cell);  // callee at 0x11b83e0

    NiPoint3_11b6950                                location;          // 00
    std::uint32_t                                   unk0C;             // 0C
    BSNavmeshInfo_11b6950*                          navMeshInfo;       // 10
    BSNavmeshInfoArray_11b6950*                     navMeshInfoArray;  // 18
    BSTSmartPointer_11b6950<BSPathingCell_11b6950>  pathingCell;       // 20
    std::uint16_t                                   triangle;          // 28
    std::uint8_t                                    flags;             // 2A
    std::uint8_t                                    clientData;        // 2B
    std::uint32_t                                   unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation_11b6950, pathingCell) == 0x20, "BSPathingLocation_11b6950::pathingCell offset");
static_assert(offsetof(BSPathingLocation_11b6950, triangle) == 0x28, "BSPathingLocation_11b6950::triangle offset");
static_assert(sizeof(BSPathingLocation_11b6950) == 0x30, "BSPathingLocation_11b6950 size");
