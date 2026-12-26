// Source exposure: mixed (community declarations; the type record of the image; the pinned image listing).
// Code origin: written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLinkedCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type record with this name gives 0x80 as the size and 0xb3d0b0 as its clean-up function, and that one only calls the function compared here
// hkpLinkedCollidable::CollisionEntry, agentEntry, partner, collisionEntries, hkpAgentNnEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidable, shape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the shape and the size matter here
// unk08, DeleteLinkedCollidable, a_object, a_ptr, a_size: GUESS(low)
// hkSizedBlock, hkSizedBlock::Free: from bshavok/hkSizedBlock.h, labelled there
// Sharedaa2770: from bshavok/hkpUnaryAction_b50130.h, labelled there; it stands for the shape
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkSizedBlock.h"
#include "bshavok/hkpUnaryAction_b50130.h"

struct hkpAgentNnEntry;

struct hkpCollidable
{
    Sharedaa2770* shape;        // 00
    std::uint8_t  unk08[0x68];  // 08
};
static_assert(sizeof(hkpCollidable) == 0x70, "hkpCollidable size");

// A collidable that knows its collisions. The hkpLinkedCollidable in bshavok/hkpWorldObject_b5dc00.h is a plain
// structure without a destructor.
class hkpLinkedCollidable : public hkpCollidable
{
public:
    // A collision this collidable takes part in.
    struct CollisionEntry
    {
        hkpAgentNnEntry*     agentEntry;  // 00
        hkpLinkedCollidable* partner;     // 08
    };

    // Frees the list of collisions; the collisions themselves are left alone.
    ~hkpLinkedCollidable() { collisionEntries.ClearAndDeallocate(); }

    // The class allocator each Havok class declares for itself; a missing block is ignored.
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        if (a_ptr) {
            hkSizedBlock::Free(a_ptr, a_size);
        }
    }

    hkHeapArray<CollisionEntry> collisionEntries;  // 70
};
static_assert(sizeof(hkpLinkedCollidable::CollisionEntry) == 0x10, "the element size the release multiplies by");
static_assert(offsetof(hkpLinkedCollidable, collisionEntries) == 0x70, "hkpLinkedCollidable::collisionEntries offset");
static_assert(sizeof(hkpLinkedCollidable) == 0x80, "the size the deleting destructor frees");

void DeleteLinkedCollidable(hkpLinkedCollidable* a_object);
