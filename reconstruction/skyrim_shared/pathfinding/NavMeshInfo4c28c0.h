// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and the public New Vegas and Fallout 3 sibling decompilations through the included headers; Fallout 4 PDB names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10
// Adapted bodies: SmartPointer4c28c0::operator=, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:1 (CC0-1.0), as are operator new[] and operator delete[]; operator new (operatornew in the origin check), whose shape is from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 (CC0-1.0).
// NavMeshInfo4c28c0: GUESS(low) STANDIN; partial view of NavMeshInfo with the members of its base
// NavMeshInfo::CopyTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class and function in the first sibling source, here NavMeshInfo4c28c0::CopyTo
// BSTSmartPointer::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the assignment in the first sibling source, here SmartPointer4c28c0::operator=
// navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24); the member names of BSNavmeshInfo
// BSNavmesh: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCompressedNavmeshBounds::BoundingBoxMin, BSCompressedNavmeshBounds::BoundingBoxMax, BSCompressedNavmeshBounds::pTriangles, BSCompressedNavmeshBounds::pVertices, BSCompressedNavmeshBounds::uiNumTriangles, BSCompressedNavmeshBounds::uiNumVertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the member names of BSCompressedNavmeshBounds in the first sibling source
// SmartPointer4c28c0, CompressedBounds4c28c0: GUESS(low) STANDIN; views of BSTSmartPointer and BSCompressedNavmeshBounds
// operator new, operator new[], operator delete[]: from the two sibling sources, as the line on adapted bodies says
// CopyInto, a_destination, a_other, a_size, a_block: GUESS(low)
// NiPoint3: declared in BSPathingNode.h, labelled there
// BSTSmartPointer, CountedObject: declared in bscore/BSTSmartPointer.h, labelled there; the doors and the cell are seen as any counted object
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/FreeFunction_10c240.h"
#include "BSPathingNode.h"

class BSNavmesh;

// Game code takes its memory from the engine's own manager.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The same for arrays.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Gives the memory of an array back to it.
inline void operator delete[](void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Holds one reference to a shared object; one that is assigned takes its reference before the old one is given back.
class SmartPointer4c28c0 : public BSTSmartPointer<CountedObject>
{
public:
    SmartPointer4c28c0() : BSTSmartPointer<CountedObject>{ nullptr } {}

    SmartPointer4c28c0& operator=(const SmartPointer4c28c0& a_other)
    {
        if (a_other.ptr != ptr)
        {
            CountedObject* const previous = ptr;
            CountedObject* const next = a_other.ptr;
            if (next)
            {
                // The count is shared by the engine's threads.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            // The last holder deletes the object.
            if (previous && previous->DecRef() == 0)
            {
                delete previous;
            }
        }
        return *this;
    }
};
static_assert(sizeof(SmartPointer4c28c0) == 0x8, "SmartPointer4c28c0 size");

// The reduced outline of a mesh.
class CompressedBounds4c28c0
{
public:
    CompressedBounds4c28c0();   // callee at 0x11ecb00
    ~CompressedBounds4c28c0();  // callee at 0x11ecb70

    void CopyInto(CompressedBounds4c28c0* a_destination) const;  // callee at 0x11ed090

    NiPoint3     BoundingBoxMin;  // 00
    NiPoint3     BoundingBoxMax;  // 0C
    void*        pTriangles;      // 18; three bytes each
    void*        pVertices;       // 20; three bytes each
    std::uint8_t uiNumTriangles;  // 28
    std::uint8_t uiNumVertices;   // 29
};
static_assert(sizeof(CompressedBounds4c28c0) == 0x30, "CompressedBounds4c28c0 size");

// What the path search knows about one navigation mesh without loading it.
class NavMeshInfo4c28c0
{
public:
    void CopyTo(NavMeshInfo4c28c0* a_destination) const;

    std::uint32_t           navMeshID;            // 00
    NiPoint3                approxLocation;       // 04
    SmartPointer4c28c0*     connectedDoorsArray;  // 10
    std::uint32_t*          adjacentMeshesArray;  // 18
    std::uint16_t           connectedDoorCount;   // 20
    std::uint16_t           adjacentMeshCount;    // 22
    float                   preferredPercent;     // 24
    BSNavmesh*              navMesh;              // 28
    CompressedBounds4c28c0* bounds;               // 30
    SmartPointer4c28c0      pathingCell;          // 38
    std::uint16_t           preferredStartIndex;  // 40
    std::uint8_t            uiFlags;              // 42
};
static_assert(offsetof(NavMeshInfo4c28c0, connectedDoorsArray) == 0x10, "connectedDoorsArray offset");
static_assert(offsetof(NavMeshInfo4c28c0, navMesh) == 0x28, "navMesh offset");
static_assert(offsetof(NavMeshInfo4c28c0, uiFlags) == 0x42, "uiFlags offset");
static_assert(sizeof(NavMeshInfo4c28c0) == 0x48, "NavMeshInfo4c28c0 size");
