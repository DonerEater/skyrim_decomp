// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry17a05c0, Storage17a05c0, Object17a05c0: GUESS(low) STANDIN
// Function7dcff0, a_free, capacity, unk04, unk00, entries, g_object20b8bc0: GUESS(low)
#pragma once

#include "bscore/BSTArray.h"

#include <cstdint>

// Only the size of an entry is known.
struct Entry17a05c0
{
    std::uint64_t unk00[13];  // 00
};
static_assert(sizeof(Entry17a05c0) == 0x68, "Entry17a05c0 size");

// Room for the first entries.
class Storage17a05c0
{
public:
    std::uint32_t capacity;    // 00
    std::uint32_t unk04;       // 04
    Entry17a05c0 entries[20];  // 08
};

// guess: an array that keeps its first twenty entries inside.
class Object17a05c0 : public Storage17a05c0, public BSTArrayBase
{
public:
    Object17a05c0();  // guess: that it has one; only the teardown is compared
    ~Object17a05c0() { Function7dcff0(true); }

    // guess: ends the entries, and frees the memory when that is asked for.
    void Function7dcff0(bool a_free);  // callee at 0x7dcff0
};
static_assert(sizeof(Object17a05c0) == 0x830, "Object17a05c0 size");

extern Object17a05c0 g_object20b8bc0;
