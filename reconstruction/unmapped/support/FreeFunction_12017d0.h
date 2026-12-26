// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TriList_12017d0, Navmesh_12017d0, NavmeshPtr_12017d0, NavmeshInfo_12017d0: GUESS(low)
// Location_12017d0, GridCell_12017d0, GridCells_12017d0, Grid_12017d0, Function12017d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct TriList_12017d0
{
    const std::uint16_t* data00;  // 00
    std::uint32_t        cap08;   // 08
    std::uint32_t        unk0C;   // 0C
    std::uint32_t        size10;  // 10
};
static_assert(offsetof(TriList_12017d0, size10) == 0x10, "TriList_12017d0::size10 offset");

struct Location_12017d0;

class Navmesh_12017d0
{
public:
    virtual ~Navmesh_12017d0();  // 00

    std::uint32_t          GetGridCellIndex_11e7120(const Location_12017d0& a_loc) const;  // callee at 0x11e7120
    const TriList_12017d0* GetTriangles_11e70c0(std::uint32_t a_cell) const;               // callee at 0x11e70c0

    // volatile: reference count modified atomically across threads
    volatile long refCount08;  // 08
};
static_assert(offsetof(Navmesh_12017d0, refCount08) == 0x08, "Navmesh_12017d0::refCount08 offset");

class NavmeshPtr_12017d0
{
public:
    // Initializes an empty smart pointer.
    NavmeshPtr_12017d0() :
        object(nullptr)
    {
    }

    // Releases the held navmesh reference and deletes it when the count reaches zero.
    ~NavmeshPtr_12017d0()
    {
        Navmesh_12017d0* const mesh = object;
        // Atomic decrement for thread-safe intrusive reference counting.
        if (mesh && _InterlockedDecrement(&mesh->refCount08) == 0) {
            delete mesh;
        }
    }

    Navmesh_12017d0* object;  // 00
};

struct NavmeshInfo_12017d0
{
    bool GetNavMesh_11eaa10(NavmeshPtr_12017d0& a_out) const;  // callee at 0x11eaa10
};

struct Location_12017d0
{
    bool GetNavMesh_11b6e50(NavmeshPtr_12017d0& a_out) const;  // callee at 0x11b6e50

    std::uint64_t unk00[5];         // 00
    std::uint16_t triangleIndex28;  // 28
};
static_assert(offsetof(Location_12017d0, triangleIndex28) == 0x28, "Location_12017d0::triangleIndex28 offset");

struct GridCell_12017d0
{
    // Checks whether the location's triangle is marked seen in this grid cell.
    bool IsLocationSeen(const Location_12017d0& a_loc) const
    {
        if (allSeen08) {
            return true;
        }
        NavmeshPtr_12017d0 cellMesh;
        if (navmeshInfo28->GetNavMesh_11eaa10(cellMesh)) {
            const TriList_12017d0* const tris = cellMesh.object->GetTriangles_11e70c0(gridCell30);
            const std::uint32_t count = tris->size10;
            if (count == seenCount20) {
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (tris->data00[i] == a_loc.triangleIndex28) {
                        return seenFlags10[i] > 0;
                    }
                }
            }
        }
        return false;
    }

    std::uint64_t              unk00;          // 00
    bool                       allSeen08;      // 08
    const std::int8_t*         seenFlags10;    // 10
    std::uint64_t              unk18;          // 18
    std::uint32_t              seenCount20;    // 20
    const NavmeshInfo_12017d0* navmeshInfo28;  // 28
    std::uint32_t              gridCell30;     // 30
};
static_assert(offsetof(GridCell_12017d0, allSeen08) == 0x08, "GridCell_12017d0::allSeen08 offset");
static_assert(offsetof(GridCell_12017d0, seenFlags10) == 0x10, "GridCell_12017d0::seenFlags10 offset");
static_assert(offsetof(GridCell_12017d0, seenCount20) == 0x20, "GridCell_12017d0::seenCount20 offset");
static_assert(offsetof(GridCell_12017d0, navmeshInfo28) == 0x28, "GridCell_12017d0::navmeshInfo28 offset");
static_assert(offsetof(GridCell_12017d0, gridCell30) == 0x30, "GridCell_12017d0::gridCell30 offset");

struct GridCells_12017d0
{
    // Returns the typed element buffer pointer.
    const GridCell_12017d0* const* Data() const
    {
        return static_cast<const GridCell_12017d0* const*>(data);
    }

    // Returns the cell pointer at the requested grid index.
    const GridCell_12017d0* operator[](std::uint32_t a_index) const
    {
        return Data()[a_index];
    }

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};

struct Grid_12017d0
{
    std::uint64_t     unk00;    // 00
    GridCells_12017d0 cells08;  // 08
};
static_assert(offsetof(Grid_12017d0, cells08) == 0x08, "Grid_12017d0::cells08 offset");

bool Function12017d0(const Grid_12017d0* a_grid, const Location_12017d0& a_loc);  // compared: 0x12017d0
