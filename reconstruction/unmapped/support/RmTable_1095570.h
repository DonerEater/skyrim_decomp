// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Obj1095a30.h of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: RmTable_1095570::ConditionalRemoveAt.
// removed, cur, k, prev: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// RmTable_1095570::ConditionalRemoveAt, RmTable_1095570, RmEntry_1095570, OutFunctor_1095570, DestroyEntry, capacity, freeCount, sentinel, key, val, next, outVal, ptr, p, entries, hash, out, o, np, op: GUESS(low); as in the adapted body, in a class named here or with an address added here
// SmartPtr_1095570: GUESS(low); the word comes with the adapted body and is not known as a class of the engine
// unk00, unk0C: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Target1095a30: from unmapped/support/Obj1095a30.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "Obj1095a30.h"

// What the code uses of SmartPtr: ptr.
struct SmartPtr_1095570
{
    // Point at the other object, taking a reference on it and dropping the old one.
    void operator=(const SmartPtr_1095570& o)
    {
        Target1095a30* np = o.ptr;
        Target1095a30* op = ptr;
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

    Target1095a30* ptr;  // 00
};
static_assert(sizeof(SmartPtr_1095570) == 0x8, "SmartPtr_1095570 size");

// What the code uses of RmEntry: key, val and next; the unknown members only keep the places.
struct RmEntry_1095570
{
    // Unlink the entry and drop its reference on the value.
    void DestroyEntry()
    {
        next = 0;
        Target1095a30* p = val.ptr;
        if (p) {
            if (_InterlockedDecrement(&p->unk00) == 0) {  // the count is shared between threads
                delete p;
            }
        }
    }

    std::uint64_t    key;    // 00
    SmartPtr_1095570 val;    // 08
    RmEntry_1095570* next;   // 10
};
static_assert(sizeof(RmEntry_1095570) == 0x18, "RmEntry_1095570 size");

// What the code uses of OutFunctor: outVal.
struct OutFunctor_1095570
{
    SmartPtr_1095570* outVal;  // 00
};

// What the code uses of RmTable: capacity, freeCount and sentinel; the unknown members only keep the places.
struct RmTable_1095570
{
    bool ConditionalRemoveAt(RmEntry_1095570* entries, std::uint32_t hash, const std::uint64_t& key, OutFunctor_1095570& out);

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint32_t    freeCount;  // 08
    std::uint32_t    unk0C;      // 0C
    RmEntry_1095570* sentinel;   // 10
};
