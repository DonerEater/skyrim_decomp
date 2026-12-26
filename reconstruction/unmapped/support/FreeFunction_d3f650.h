// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functiond3f650.
// Functiond3f650: GUESS(low); the name is our own, the body is adapted from the sibling
// owner, count, cursor, i, item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Owner_d3f650, Counted_d3f650: STANDIN GUESS(low)
// Functiond30920, items, itemCount, refCount, cached, root, unk00, unk18, object: GUESS(low)
// GRefCountNTSImpl, Release, g_globalHeap3275ae0, GMemoryHeap, Free: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/MemoryContextImpl_d7d810.h"

// A counted object: only its count is used.
struct Counted_d3f650
{
    int refCount;  // 00
};

// What the code uses of the owner; the unknown members only keep the places.
struct Owner_d3f650
{
    std::uint64_t      unk00;      // 00
    GRefCountNTSImpl** items;      // 08
    std::uint64_t      itemCount;  // 10
    std::uint64_t      unk18[2];   // 18
    Counted_d3f650*    cached;     // 28
    Counted_d3f650*    root;       // 30
};

// Not reconstructed here; guess: destroys the object before its memory is freed.
void Functiond30920(Counted_d3f650* object);  // callee at 0xd30920

// Drops the two counted objects, releases the items from last to first and frees their array.
void Functiond3f650(Owner_d3f650* owner);
