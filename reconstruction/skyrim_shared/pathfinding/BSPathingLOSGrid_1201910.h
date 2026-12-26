// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSPathingLOSGrid_1201910::SetLocationSeen, NavmeshPointer_1201910, BSNavmesh_1201910, GetGridIndicesForTriangle, triangle, indices, BSPathingLocation_1201910, GetNavMesh, navMesh, triangleIndex, BSPathingLOSGridCell_1201910, location, seen, cells, changed, gridSize, index, count, cellIndex, refCount, object: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSPathingLOSGrid_1201910, IndexArrayAllocator_1201910, IndexArrayCount_1201910, IndexArray_1201910, Free, allocator, data, capacity, size, unk00, unk08, NavmeshGridCells_1201910, elements: GUESS(low); names chosen for what the code does
// mesh: GUESS(low); the mesh that is given up
// _InterlockedDecrement: declared in the included header intrin.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The storage of a scratch array of numbers.
struct IndexArrayAllocator_1201910
{
    // Starts without storage.
    IndexArrayAllocator_1201910() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Free();  // external: 0xce11f0

    void* allocator;         // 00
    std::uint32_t* data;     // 08
    std::uint32_t capacity;  // 10
};

// The number of elements of an array.
struct IndexArrayCount_1201910
{
    IndexArrayCount_1201910();   // external: 0xce0970
    ~IndexArrayCount_1201910();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

// A scratch array of numbers.
class IndexArray_1201910 : public IndexArrayAllocator_1201910, public IndexArrayCount_1201910
{
public:
    // Gives the storage back.
    ~IndexArray_1201910()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};

// Partial view of BSNavmesh_1201910: its owner count.
class BSNavmesh_1201910
{
public:
    virtual ~BSNavmesh_1201910();  // 00

    std::uint32_t GetGridIndicesForTriangle(std::uint16_t triangle, IndexArray_1201910& indices) const;  // external: 0x11e71f0

    long refCount;  // 08
};

// An owner of a navigation mesh.
class NavmeshPointer_1201910
{
public:
    // Starts without a mesh.
    NavmeshPointer_1201910() : object(nullptr) {}
    // Gives the mesh up and deletes it when nobody else owns it.
    ~NavmeshPointer_1201910()
    {
        BSNavmesh_1201910* mesh = object;
        // intrinsic: the count is changed with a locked instruction
        if (mesh && _InterlockedDecrement(&mesh->refCount) == 0) {
            delete mesh;
        }
    }

    BSNavmesh_1201910* object;  // 00
};

// A place for path finding.
class BSPathingLocation_1201910
{
public:
    bool GetNavMesh(NavmeshPointer_1201910& navMesh) const;  // external: 0x11b6e50

    std::uint64_t unk00[5];       // 00
    std::uint16_t triangleIndex;  // 28
};

// A cell of the grid.
// No data members: partial view of BSPathingLOSGridCell.
class BSPathingLOSGridCell_1201910
{
public:
    bool SetLocationSeen(const BSPathingLocation_1201910& location, bool seen);  // external: 0x1202030
};

// The cells of a grid.
struct NavmeshGridCells_1201910
{
    // Returns the cell at an index.
    BSPathingLOSGridCell_1201910* const& operator[](std::uint32_t index) const { return elements[index]; }

    BSPathingLOSGridCell_1201910** elements;  // 00
    std::uint64_t unk08;                      // 08
    std::uint32_t count;                      // 10
};

// Which places can be seen, by the cells of the navigation mesh grid.
class BSPathingLOSGrid_1201910
{
public:
    virtual ~BSPathingLOSGrid_1201910();
    bool SetLocationSeen(const BSPathingLocation_1201910& location, bool seen);  // compared: 0x1201910

    NavmeshGridCells_1201910 cells;  // 08
};
static_assert(offsetof(BSPathingLOSGrid_1201910, cells) == 0x08, "BSPathingLOSGrid::cells offset");
