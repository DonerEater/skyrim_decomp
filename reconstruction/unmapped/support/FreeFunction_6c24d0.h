// Source exposure: mixed (the pinned image listing; standard headers; what is labelled there in the included unmapped/support/Function_6b8770.h).
// Code origin: reconstruction from the pinned image listing; a twin of 0x27b300 (unmapped/support/Function_27b300.cpp), over the table of Function_6b8770.h
// Adapted bodies: the compared body, the same as that of its twin 0x27b300 (unmapped/support/Function_27b300.cpp)
// SPDX-License-Identifier: CC0-1.0
// Function6c24d0, Table6c24d0, HashKeyce2570, kEndMark_20b6e1c, table, unk00, a_hashOut, a_key, a_this, a_outVal, hash, found, cur, prev: GUESS(low)
// Entry6b8770, Function_6b8770, key, value, next, capacity, freeCount, lastFree, sentinel, entries: from unmapped/support/Function_6b8770.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "Function_6b8770.h"

void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // external: 0xce2570

// The end mark of the tables of this map.
extern Entry6b8770 kEndMark_20b6e1c[];  // 0x20b6e1c

// A map from a number to a word, with room for 16 entries in the object.
class Table6c24d0
{
public:
    // An empty map with its end mark.
    Table6c24d0() :
        table()
    {
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;
        table.sentinel = kEndMark_20b6e1c;
        table.entries = nullptr;
    }

    std::uint64_t   unk00;  // 000
    Function_6b8770 table;  // 008
};
static_assert(sizeof(Table6c24d0) == 0x1A8, "Table6c24d0 size");
static_assert(offsetof(Table6c24d0, table) == 0x8, "table offset");

bool Function6c24d0(Table6c24d0* a_this, const std::uint32_t& a_key, std::uint64_t* a_outVal);  // compared: 0x6c24d0
