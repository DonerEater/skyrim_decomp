// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance and through the included headers; the 2013 symbol map; the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; IndexOf follows hkArraySearch (reconstruction/bshavok/hkArraySearch.h) in open pull request 4148 (commit 45c50e6b17, same contributor, MIT), RemoveAt and CopyElements follow bshavok/hkpPhysicsSystem_b7afa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAabbPhantom: EXE_RTTI STANDIN; the function is in slot 0x0A of the table of this class
// aabb, overlappingCollidables, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidableRemovedEvent, phantom, collidable, collidableWasAdded: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpPhantomOverlapListener: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named there
// collidableAddedCallback, collidableRemovedCallback, hkpCollidableAddedEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveAt: SYMBOLS(tesv-2013-map); hkArrayBase::removeAt there, as in bshavok/hkpPhysicsSystem_b7afa0.h
// FireCollidableRemoved, IndexOf, CopyElements, a_event, a_wasAdded, removed, a_array, a_item, a_index, a_to, a_from, a_count, i: GUESS(low)
// hkpPhantom, RemoveOverlappingCollidable, a_collidable: from bshavok/hkpPhantom_b6f4f0.h, labelled there; hkArray, hkBool, hkVector4: from the bshavok headers of these names, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (as noted in bshavok/hkpPhysicsSystem_b7afa0.h; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (as noted in bshavok/hkpPhysicsSystem_b7afa0.h; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkVector4.h"
#include "bshavok/hkpPhantom_b6f4f0.h"

struct hkpCollidableAddedEvent;

// What a listener hears when a collidable no longer overlaps a phantom.
struct hkpCollidableRemovedEvent
{
    hkpPhantom*    phantom;             // 00
    hkpCollidable* collidable;          // 08
    hkBool         collidableWasAdded;  // 10
};
static_assert(sizeof(hkpCollidableRemovedEvent) == 0x18, "hkpCollidableRemovedEvent size");

class hkpPhantomOverlapListener
{
public:
    virtual void collidableAddedCallback(const hkpCollidableAddedEvent& a_event) = 0;      // 00
    virtual void collidableRemovedCallback(const hkpCollidableRemovedEvent& a_event) = 0;  // 01
};

// Returns the index of the first entry equal to the item, or -1 when there is none.
template <class T>
inline std::int32_t IndexOf(const hkArray<T>& a_array, T a_item)
{
    for (std::int32_t i = 0; i < a_array._size; ++i) {
        if (a_array._data[i] == a_item) {
            return i;
        }
    }
    return -1;
}

// Copies elements from the front of one range to another.
template <class T>
inline void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Shortens the array by one element; unless the last one was meant, it moves into the freed place.
template <class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyElements(a_array._data + a_index, a_array._data + a_array._size, 1);
    }
}

// A phantom with the shape of a box along the axes.
class hkpAabbPhantom : public hkpPhantom
{
public:
    void RemoveOverlappingCollidable(hkpCollidable* a_collidable) override;  // compared: 0xb4ec60

    // Tells every overlap listener, last one first; a place in the list may be empty.
    void FireCollidableRemoved(hkpCollidable* a_collidable, hkBool a_wasAdded)
    {
        hkpCollidableRemovedEvent removed;
        removed.collidable = a_collidable;
        removed.phantom = this;
        removed.collidableWasAdded = a_wasAdded;
        for (std::int32_t i = overlapListeners._size - 1; i >= 0; --i) {
            if (overlapListeners._data[i]) {
                overlapListeners._data[i]->collidableRemovedCallback(removed);
            }
        }
    }

    hkVector4               aabb[2];                 // 0F0, the lower and the upper corner
    hkArray<hkpCollidable*> overlappingCollidables;  // 110
    bool                    orderDirty;              // 120
};
static_assert(offsetof(hkpAabbPhantom, overlappingCollidables) == 0x110, "hkpAabbPhantom::overlappingCollidables offset");
static_assert(offsetof(hkpAabbPhantom, orderDirty) == 0x120, "hkpAabbPhantom::orderDirty offset");
static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom size");
