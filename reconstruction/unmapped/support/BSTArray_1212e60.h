// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/Unlock11b6ab0.h, bscore/BSTSmallArray_19aa30.h, bscore/Unlockce0980.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Remove.
// items, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Remove, NavmeshBoundsBuildObstacleOperation_1212e60, ObstaclePointer_1212e60, BSTArray_1212e60, aiIndex, aiHowMany, count: GUESS(low)
// Location_1212e60, refCount, pointer, Polygons, unk2B8, Location, unk2E8, data, capacity, unk0C, Function1212de0, unk00: GUESS(low)
// PolygonArray_1212e60: GUESS(low) STANDIN; the array of polygons, of which only the size and the destructor are used here
// Unlock11b6ab0, Function11b6ab0: from bscore/Unlock11b6ab0.h, labelled there
// BSTArrayBase, size: from bscore/BSTSmallArray_19aa30.h, labelled there
// Unlockce0980, Functionce0980: from bscore/Unlockce0980.h, labelled there
// total, object: GUESS(low)
#pragma once

#include "bscore/BSTSmallArray_19aa30.h"
#include "bscore/Unlock11b6ab0.h"
#include "bscore/Unlockce0980.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The small array of polygons of the operation; its destructor is the callee at 0x1212bf0, not reconstructed here.
struct PolygonArray_1212e60
{
    ~PolygonArray_1212e60();

    std::uint64_t unk00[0x56];  // 000
};
static_assert(sizeof(PolygonArray_1212e60) == 0x2B0, "PolygonArray_1212e60 size");

// The pathing location of the operation; destroying it runs the release function.
struct Location_1212e60 : public Unlock11b6ab0
{
    // Releases what the location holds.
    ~Location_1212e60()
    {
        Function11b6ab0();
    }
};

// The reference-counted obstacle operation the array elements point to.
struct NavmeshBoundsBuildObstacleOperation_1212e60
{
    long                              refCount;     // 000
    PolygonArray_1212e60              Polygons;     // 008
    std::int32_t                      unk2B8;       // 2B8
    Location_1212e60                  Location;     // 2C0
    std::uint64_t                     unk2E8[2];    // 2E8
};
static_assert(offsetof(NavmeshBoundsBuildObstacleOperation_1212e60, Location) == 0x2C0, "location offset");
static_assert(sizeof(NavmeshBoundsBuildObstacleOperation_1212e60) == 0x2F8, "operation size");

// A counted pointer to an operation.
struct ObstaclePointer_1212e60
{
    // Drops the reference and destroys the operation when it was the last one.
    ~ObstaclePointer_1212e60()
    {
        NavmeshBoundsBuildObstacleOperation_1212e60* object = pointer;
        if (object && _InterlockedDecrement(&object->refCount) == 0) {  // the count is shared between threads
            delete object;
        }
    }

    NavmeshBoundsBuildObstacleOperation_1212e60* pointer;  // 00
};

// The array of counted pointers.
struct BSTArray_1212e60
{
    // Removes a run of entries; when the number equals the size, every entry is destroyed.
    void Remove(std::uint32_t aiIndex, std::uint32_t aiHowMany);
    // Not reconstructed here; guess: destroys the entries of the run.
    void Function1212de0(std::uint32_t aiIndex, std::uint32_t aiHowMany);

    ObstaclePointer_1212e60* data;      // 00
    std::uint32_t            capacity;  // 08
    std::uint32_t            unk0C;     // 0C
    BSTArrayBase             count;     // 10
};
static_assert(offsetof(BSTArray_1212e60, count) == 0x10, "size offset");
