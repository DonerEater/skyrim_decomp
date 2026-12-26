// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/wrappers/FreeFunction_bf9e10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionbf9770: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// index, entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_key, a_flag: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Statebf9770, Calleebf9f00, Calleebfa4b0, Calleebfa3f0, a_object, a_state, a_entry, unk38, entries, kEntrySize: GUESS(low)
// Functionbf9e10, Hostbf9e10, Statebf9e10: from unmapped/wrappers/FreeFunction_bf9e10.h, labelled there
#pragma once

#include "../wrappers/FreeFunction_bf9e10.h"

#include <cstddef>
#include <cstdint>

// The state of 0xbf9e10 with the entries that follow its counts; nothing reads unk38, which only keeps the offset.
struct Statebf9770 : Statebf9e10
{
    std::uint8_t unk38[8];    // 38
    std::uint8_t entries[1];  // 40
};
static_assert(offsetof(Statebf9770, entries) == 0x40, "entries offset");

int Calleebf9f00(Hostbf9e10* a_object, void* a_key);    // callee at 0xbf9f00, not reconstructed here
void Calleebfa4b0(void* a_entry, void* a_key);          // callee at 0xbfa4b0, not reconstructed here
void Calleebfa3f0(void* a_entry, void* a_key);          // callee at 0xbfa3f0, not reconstructed here

// Gets an index for the key, passes the entry at that index and the key to one of two callees as a_flag says, then passes the index on.
void Functionbf9770(Hostbf9e10* a_object, Statebf9770* a_state, void* a_key, int a_flag);
