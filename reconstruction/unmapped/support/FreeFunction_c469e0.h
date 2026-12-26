// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkError.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionc469e0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Calleec45f30, Calleec46390, Calleec461a0, Calleec460d0, Calleec46090, FreeBlocksc469e0, Listc469e0, Valuec469e0, data, count, flags, a_first, a_second, a_third, a_fourth, a_fifth, a_allocator, a_data, a_blocks, list, value, unk00, router, kOwnedFlag: GUESS(low)
// hkMemoryRouter, hkMemoryAllocator, BlockFree, g_hkMemoryRouterTlsSlot, TlsGetValue, allocator58: from bshavok/hkError.h, labelled there
#pragma once

#include "../../bshavok/hkError.h"

#include <cstdint>
#include <new>

// A block of values with their count and flags.
struct Listc469e0
{
    void*         data;   // 00
    std::int32_t  count;  // 08
    std::uint32_t flags;  // 0C
};

// Two words that the callees fill; this code reads neither.
struct Valuec469e0
{
    std::uint64_t unk00[2];  // 00
};

// Frees a block of a_blocks items through the allocator.
inline void FreeBlocksc469e0(hkMemoryAllocator* a_allocator, void* a_data, int a_blocks)
{
    a_allocator->BlockFree(a_data, a_blocks * 16);
}

void Calleec45f30(void* a_first, void* a_second, void* a_third);                     // callee at 0xc45f30, not reconstructed here
void Calleec46390(void* a_first, void* a_second);                                     // callee at 0xc46390, not reconstructed here
Valuec469e0* Calleec461a0(void* a_first, Valuec469e0* a_second, void* a_third);      // callee at 0xc461a0, not reconstructed here
void Calleec460d0(Listc469e0* a_first, Valuec469e0* a_second, void* a_third);        // callee at 0xc460d0, not reconstructed here
void Calleec46090(void* a_first, Listc469e0* a_second);                              // callee at 0xc46090, not reconstructed here

// Calls the callees to collect a list from the objects given and frees the block of the list when the top flag bit is set.
void Functionc469e0(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth);
