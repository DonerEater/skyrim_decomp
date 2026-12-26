// Source exposure: mixed (the included merged headers; CommonLibSSE-NG names; 2013 symbol map names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, but the array members follow, and the smart pointer is, that of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; twin of 0x4df180 (unmapped/support/BSScrapArray_4df180)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray_79a890: GUESS(low) STANDIN
// BSTSmartPointerIntrusiveRefCount, Acquire: SYMBOLS(tesv-2013-map); written here for one more element type
// object: GUESS(low)
// Adapted bodies: as named in the .cpp file. The origin check reports BSTSmartPointerIntrusiveRefCount::Acquire as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:178 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:178 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../skyrim/ai/movement/MovementMessageJump_121b4cc.h"
#include "BSScrapArray_4df180.h"

// The merged MovementMessage declares its count itself, not through BSIntrusiveRefCounted.
template <>
struct BSTSmartPointerIntrusiveRefCount<MovementMessage>
{
    static void Acquire(MovementMessage* object)
    {
        if (object) {
            // Holders on other threads share this count.
            // volatile: the interlocked call takes the count through a volatile pointer.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&object->refCount));
        }
    }
};

// The list that MovementControllerNPC copies its waiting messages into.
class BSScrapArray_79a890 : public BSScrapArray_4df180<BSTSmartPointer<MovementMessage>>
{
};
static_assert(sizeof(BSScrapArray_79a890) == 0x20, "scrap array size");
