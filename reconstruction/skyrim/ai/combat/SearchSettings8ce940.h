// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and sibling game code through the included headers; CrashLogger names through the included headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3: from skyrim_shared/pathfinding/BSPathingNode.h, labelled there
// BSPathingLOSGridMap_8ce8f0: from unmapped/support/RefPtr8ce8f0.h, labelled there
// SearchSettings8ce940, SharedPointer8ce940, SharedPart8ce940, T, object, held, shared, refCount, a_other: GUESS(low) STANDIN
// SearchSettings8ce940::kind, SearchSettings8ce940::gridMap, SearchSettings8ce940::position, SearchSettings8ce940::part, SearchSettings8ce940::unk28, SharedPart8ce940::unk00, SharedPart8ce940::unk74: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../skyrim_shared/pathfinding/BSPathingNode.h"
#include "../../../unmapped/support/RefPtr8ce8f0.h"

// Partial view: a counted object, here only for its count and its destructor.
class SharedPart8ce940
{
public:
    ~SharedPart8ce940();  // callee at 0x1202c70

    std::uint64_t unk00[14];  // 00
    long          refCount;   // 70
    std::uint32_t unk74;      // 74
};
static_assert(sizeof(SharedPart8ce940) == 0x78, "SharedPart8ce940 size");

// A pointer that holds one reference to its object.
template <class T>
class SharedPointer8ce940
{
public:
    // Refers to the object of the other pointer instead and gives the earlier reference back.
    SharedPointer8ce940& operator=(const SharedPointer8ce940& a_other)
    {
        if (a_other.object != object) {
            T* const held = object;
            T* const shared = a_other.object;
            if (shared) {
                // Interlocked, other threads may hold references too.
                _InterlockedIncrement(&shared->refCount);
            }
            object = shared;
            // Interlocked, the holder that drops the last reference deletes.
            if (held && _InterlockedDecrement(&held->refCount) == 0) {
                delete held;
            }
        }
        return *this;
    }

    T* object;  // 00
};

// guess: what a combat pathing search is given to work with.
class SearchSettings8ce940
{
public:
    SearchSettings8ce940& operator=(const SearchSettings8ce940& a_other);  // compared: 0x8ce940

    std::uint32_t                                   kind;      // 00
    SharedPointer8ce940<BSPathingLOSGridMap_8ce8f0> gridMap;   // 08
    NiPoint3                                        position;  // 10
    SharedPointer8ce940<SharedPart8ce940>           part;      // 20
    void*                                           unk28;     // 28
};
static_assert(offsetof(SearchSettings8ce940, position) == 0x10, "position offset");
static_assert(sizeof(SearchSettings8ce940) == 0x30, "SearchSettings8ce940 size");
