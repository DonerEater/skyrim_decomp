// Source exposure: mixed (the included merged headers; CommonLibSSE-NG names; 2013 symbol map names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its Add and the smart pointer are those of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; twin of 0x4df1f0 (unmapped/support/BSTArray_4df1f0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointerIntrusiveRefCount, Acquire: SYMBOLS(tesv-2013-map); written here for one more element type
// object: GUESS(low)
// Adapted bodies: none known. The origin check reports BSTSmartPointerIntrusiveRefCount::Acquire as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:467 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:467 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../skyrim_shared/pathfinding/BSNavmesh_11df2c0.h"
#include "FreeFunction_bebc80.h"

// The merged Recordbebc80, which 0xbebc80 releases, declares its count itself, not through BSIntrusiveRefCounted.
template <>
struct BSTSmartPointerIntrusiveRefCount<Recordbebc80>
{
    static void Acquire(Recordbebc80* object)
    {
        if (object) {
            // Holders on other threads share this count.
            // volatile: the interlocked call takes the count through a volatile pointer.
            _InterlockedIncrement(&object->refCount);
        }
    }
};
