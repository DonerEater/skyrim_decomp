// Source exposure: mixed (the included merged header; CommonLibSSE-NG names; 2013 symbol map names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its Add and the smart pointer are those of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointerIntrusiveRefCount, Acquire: SYMBOLS(tesv-2013-map); written here for one more element type
// object: GUESS(low)
// Adapted bodies: none known. The origin check reports BSTSmartPointerIntrusiveRefCount::Acquire as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:178 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:178 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../skyrim_shared/pathfinding/BSNavmesh_11df2c0.h"

// The merged BSNavmesh keeps its reference count as unk08, so the count is named here.
template <>
struct BSTSmartPointerIntrusiveRefCount<BSNavmesh>
{
    static void Acquire(BSNavmesh* object)
    {
        if (object) {
            // Holders on other threads share this count.
            // volatile: the interlocked call takes the count through a volatile pointer.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&object->unk08));
        }
    }
};
