// Source exposure: mixed (the pinned image listing; the included array header uses sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the array and its iterator come from bscore/BSTArray_ce0a20.h, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathLists11f1980, PathLists11f1980::DeleteLists, PathList11f1980, PathLists11f1980::ForEach, a_visitor, PathListStorage11f1980, a_freeStorage: GUESS(low) STANDIN; the array is the member allPaths of BSPrecomputedNavmeshInfoPathMap; ForEach has the form of the one in bscore/OwnedPointerArray_2f7390.h
// Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayIterator, QSize, QBuffer, Begin, End, iSize: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

struct BSNavmeshInfo;

// A block of the game's heap, with the function that frees it early; the merged BSTArrayHeapAllocator of this array does not declare it.
class PathListStorage11f1980 : public BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0
};

// One path: the navmeshes it leads through.
class PathList11f1980 : public BSTArray<const BSNavmeshInfo*, PathListStorage11f1980>
{
public:
    ~PathList11f1980()
    {
        if (QBuffer()) {
            Free();
            iSize = 0;
        }
    }
};
static_assert(sizeof(PathList11f1980) == 0x18, "PathList11f1980 size");

// An array that owns the path lists it points to. The merged BSPrecomputedNavmeshInfoPathMap_11f0a70.h declares its function
// as BSPrecomputedNavmeshInfoPathMap::Function11f1980.
class PathLists11f1980 : public BSTArray<PathList11f1980*, PathListStorage11f1980>
{
public:
    // Deletes every list and empties the array; its own storage is freed when a_freeStorage is set.
    void DeleteLists(bool a_freeStorage);  // compared: 0x11f1980

    // Calls a_visitor for every list, in order.
    template <class Visitor>
    void ForEach(Visitor a_visitor)
    {
        if (QSize() == 0) {
            return;
        }
        for (Iterator list = Begin(), last = End(); list != last; ++list) {
            a_visitor(*list);
        }
    }
};
static_assert(sizeof(PathLists11f1980) == 0x18, "PathLists11f1980 size");
