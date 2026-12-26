// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; unmapped/support/Obj1490040.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: RmTable_14c2c50::ConditionalRemoveAt.
// RmTable_14c2c50::ConditionalRemoveAt: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body is the sibling's, the class word our own
// RmTable_14c2c50, RmEntry_14c2c50, OutFunctor_14c2c50: GUESS(low); words as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// capacity, freeCount, sentinel, key, val, next, outVal, ptr, entries, hash, out: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// SmartPtr_14c2c50: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// unk04, unk00, unk0C, o, np, op, p, removed, cur, k, prev: GUESS(low); names chosen here
// DestroyEntry: GUESS(low); a helper of this unit
// Target1490040, Target1490040::unk00: from unmapped/support/Obj1490040.h, labelled there
#pragma once

#include "Obj1490040.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

// What the code uses of SmartPtr: ptr.
struct SmartPtr_14c2c50
{
    // Takes a reference to the object of o and drops the one held before, deleting that object with its last reference.
    void operator=(const SmartPtr_14c2c50& o)
    {
        Target1490040* np = o.ptr;
        Target1490040* op = ptr;
        if (np != op) {
            if (np) {
                _InterlockedIncrement(&np->unk00);  // the count is shared between threads
            }
            ptr = np;
            if (op) {
                if (_InterlockedDecrement(&op->unk00) == 0) {  // the count is shared between threads
                    delete op;
                }
            }
        }
    }

    Target1490040* ptr;  // 00
};
static_assert(sizeof(SmartPtr_14c2c50) == 0x8, "SmartPtr_14c2c50 size");

// What the code uses of RmEntry: key, val and next; the unknown members only keep the places.
struct RmEntry_14c2c50
{
    // Clears the link and drops the reference of the value, deleting its object with the last one.
    void DestroyEntry()
    {
        next = 0;
        Target1490040* p = val.ptr;
        if (p) {
            if (_InterlockedDecrement(&p->unk00) == 0) {  // the count is shared between threads
                delete p;
            }
        }
    }

    std::uint32_t    key;    // 00
    std::uint32_t    unk04;  // 04
    SmartPtr_14c2c50 val;    // 08
    RmEntry_14c2c50* next;   // 10
};
static_assert(sizeof(RmEntry_14c2c50) == 0x18, "RmEntry_14c2c50 size");

// What the code uses of OutFunctor: outVal.
struct OutFunctor_14c2c50
{
    SmartPtr_14c2c50* outVal;  // 00
};

// What the code uses of RmTable: capacity, freeCount and sentinel; the unknown members only keep the places.
struct RmTable_14c2c50
{
    // Removes the entry of key from its chain, hands its value to out and returns whether one was found. A following entry of the
    // chain is moved into the freed place.
    bool ConditionalRemoveAt(RmEntry_14c2c50* entries, std::uint32_t hash, const std::uint32_t& key, OutFunctor_14c2c50& out);

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    unk0C;      // 0C
    RmEntry_14c2c50* sentinel;   // 10
};
