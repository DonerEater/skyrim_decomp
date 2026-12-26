// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/LoadTaskData_d827e0.h and thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_6_o2.cpp:636
// Adapted bodies: Ownerd7da90::Functiond7da90, from src/f4staging/f4blk_1421f0000_6_o2.cpp (0x1421f6470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerd7da90, Ownerd7da90::Functiond7da90, unkD4, lock, table, type, resource, first, second, Calleed7a450, a_table, a_heapAddr, a_key, a_hash, a_id, a_resource, unk00, unkD8, Guardd7da90, guard, owner, a_owner, handle, key: GUESS(low)
// HandleNoded7da90, NodeRefd7da90: GUESS(low)
// hash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GLock, Lock, Unlock: from thirdparty/scaleform/LoadTaskData_d827e0.h, labelled there
// ResourceBase, AddRef, Release: from thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/LoadTaskData_d827e0.h"
#include "../../thirdparty/scaleform/ResourceBinding_d80f00.h"

// A handle that holds one reference when its type is zero.
struct HandleNoded7da90
{
    // Releases the resource when the handle still holds it.
    ~HandleNoded7da90()
    {
        if (type == 0 && resource != nullptr) {
            resource->Release();
        }
    }

    std::int32_t  type;      // 00
    ResourceBase* resource;  // 08
};

// The key and value handed to the table.
struct NodeRefd7da90
{
    const std::uint32_t* first;   // 00
    HandleNoded7da90*    second;  // 08
};

// Not reconstructed here; guess: adds an entry to a hash table.
void Calleed7a450(void* a_table, void* a_heapAddr, const NodeRefd7da90* a_key, std::uint64_t a_hash);

class Ownerd7da90
{
public:
    // guess: adds the resource under the id to the table, keeping a reference to it meanwhile and holding the lock
    // when unkD4 is below two.
    void Functiond7da90(const std::uint32_t* a_id, ResourceBase* a_resource);  // compared: 0xd7da90

    std::uint8_t unk00[0xD4];  // 00
    std::int32_t unkD4;        // D4
    std::uint8_t unkD8[0x60];  // D8
    GLock        lock;         // 138
    std::uint8_t table;        // 160, start of the table; only its address is used, its size is not known
};
// Holds the lock of an object for the length of a scope, when the unkD4 of that object is below two.
class Guardd7da90
{
public:
    // Takes the lock when unkD4 is below two.
    explicit Guardd7da90(Ownerd7da90* a_owner) : owner(nullptr)
    {
        if (a_owner->unkD4 < 2) {
            owner = a_owner;
            owner->lock.Lock();
        }
    }
    // Gives the lock back when it was taken.
    ~Guardd7da90()
    {
        if (owner != nullptr) {
            owner->lock.Unlock();
        }
    }

    Ownerd7da90* owner;  // 00, null when the lock was not taken
};
static_assert(offsetof(Ownerd7da90, unkD4) == 0xD4, "unkD4 offset");
static_assert(offsetof(Ownerd7da90, lock) == 0x138, "lock offset");
static_assert(offsetof(Ownerd7da90, table) == 0x160, "table offset");
