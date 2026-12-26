// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers, the 2013 map's symbol names and the anonymous sibling's array body through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_6_f4_mbstarray.cpp:9
// BSNavmeshClosedDoorInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh11e6ed0: GUESS(low) STANDIN; BSNavmesh in the image, the merged headers have it without the closed doors
// BSNavmesh::GetClosedDoorInfoForTriangle, BSNavmeshClosedDoorInfo::door, BSNavmeshClosedDoorInfo::triangleIndex, BSTArray::Clear, BSTArray::ReserveAdditional: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoorArray11e6ed0::Find: GUESS(low); a free function Find in the sibling
// PathingDoorPointer11e6ed0, PathingDoorPointer11e6ed0::ptr, held: GUESS(low) STANDIN; BSTSmartPointer of bscore/BSTSmartPointer.h, which has no copy constructor
// CountedObject: declared in bscore/BSTSmartPointer.h, labelled there; a door is seen as any counted object
// DoorArray11e6ed0, DoorArray11e6ed0::Append, DoorArray11e6ed0::ConstructItems, DoorArray11e6ed0::Data, DoorArray11e6ed0::At, DoorArray11e6ed0::Items, DoorArray11e6ed0::Functor, kNoIndex, unk00: GUESS(low) STANDIN
// BSNavmesh::closedDoors: CRASHLOGGER_PDB(59818@2026.10.24)
// a_other, a_additional, a_door, a_start, a_count, a_index, a_triangle, a_doors, capacity, total, item, remaining, index, found, foundIndex, count: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSScrapArrayAllocator_ec2770, SetAllocSize_ce0c10: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/BSTArray_ec2770.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../unmapped/support/FreeFunction_125c000.h"

// Holds one reference to a door.
class PathingDoorPointer11e6ed0
{
public:
    PathingDoorPointer11e6ed0(const PathingDoorPointer11e6ed0& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Pathing threads share the count.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ~PathingDoorPointer11e6ed0()
    {
        // The last owner deletes the door.
        CountedObject* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    bool operator==(const PathingDoorPointer11e6ed0& a_other) const { return ptr == a_other.ptr; }

    CountedObject* ptr;  // 00
};

// The scratch array that receives the doors.
class DoorArray11e6ed0 : public BSTArray<PathingDoorPointer11e6ed0, BSScrapArrayAllocator_ec2770>
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // Gives all doors back; the memory stays.
    void Clear()
    {
        if (_data) {
            if (iSize) {
                PathingDoorPointer11e6ed0* item = Items();
                std::size_t remaining = iSize;
                do {
                    item->~PathingDoorPointer11e6ed0();
                    ++item;
                } while (--remaining);
            }
            iSize = 0;
        }
    }

    // Makes room for a number of doors on top of the present ones.
    void ReserveAdditional(std::uint32_t a_additional)
    {
        const std::uint32_t capacity = _capacity;
        const std::uint32_t total = iSize + a_additional;
        if (total > capacity) {
            SetAllocSize_ce0c10(this, Functor(this), capacity, total, sizeof(PathingDoorPointer11e6ed0));
        }
    }

    // The index of a door, or kNoIndex when it is not in the array.
    std::uint32_t Find(const PathingDoorPointer11e6ed0& a_door) const
    {
        std::uint32_t foundIndex = kNoIndex;
        const std::uint32_t count = iSize;
        for (std::uint32_t index = 0; index < count && foundIndex == kNoIndex; ++index) {
            if (At(index) == a_door) {
                foundIndex = index;
            }
        }
        return foundIndex;
    }

    // Adds a door at the end; nothing is added when there is no room.
    void Append(const PathingDoorPointer11e6ed0& a_door)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(PathingDoorPointer11e6ed0));
        if (index != kNoIndex) {
            ConstructItems(index, 1, a_door);
        }
    }

private:
    using Functor = BSTArrayAllocatorFunctor<BSScrapArrayAllocator_ec2770>;

    // Fills a run of free places with copies of one door.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const PathingDoorPointer11e6ed0& a_door)
    {
        PathingDoorPointer11e6ed0* item = Items() + a_start;
        while (a_count--) {
            new (item++) PathingDoorPointer11e6ed0(a_door);
        }
    }

    const void* Data() const { return _data; }
    const PathingDoorPointer11e6ed0& At(std::uint32_t a_index) const
    {
        return static_cast<const PathingDoorPointer11e6ed0*>(Data())[a_index];
    }

    PathingDoorPointer11e6ed0* Items() { return static_cast<PathingDoorPointer11e6ed0*>(QBuffer()); }
};

// A closed door and the triangle it stands on.
struct BSNavmeshClosedDoorInfo
{
    PathingDoorPointer11e6ed0 door;  // 00
    std::uint16_t triangleIndex;     // 08
};
static_assert(sizeof(BSNavmeshClosedDoorInfo) == 0x10, "BSNavmeshClosedDoorInfo size");

// A partial view of the navigation mesh: only its closed doors are declared.
class BSNavmesh11e6ed0
{
public:
    // Collects the closed doors on a triangle, each one once; false when there is none. The array is emptied when the first door is found.
    bool GetClosedDoorInfoForTriangle(std::uint16_t a_triangle, DoorArray11e6ed0& a_doors);  // compared: 0x11e6ed0

    std::uint64_t unk00[14];                                                // 00
    BSTArray<BSNavmeshClosedDoorInfo, BSTArrayHeapAllocator> closedDoors;  // 70
};
static_assert(offsetof(BSNavmesh11e6ed0, closedDoors) == 0x70, "BSNavmesh11e6ed0::closedDoors offset");
