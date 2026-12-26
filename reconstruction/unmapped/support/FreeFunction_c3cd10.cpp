// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc3cd10.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc3cd10 Functionc3cd10
// CI hash: 0xc3cd10 ?Functionc3cd10@@YAXPEAUOwner_c3cd10@@_K1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_a_o2.cpp:297
// Adapted bodies: Functionc3cd10, from src/f4staging/f4blk_141740000_a_o2.cpp (0x14174ab20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c3cd10.h"

// For each entry below the count, calls Functionca15f0 with the second argument and then Functionca16d0 with the third, both with the entry and the address its offset gives from the start of the owner.
void Functionc3cd10(Owner_c3cd10* a_first, std::uint64_t a_second, std::uint64_t a_third)
{
    for (int i = 0; i < a_first->count; ++i) {
        Entry_c3cd10* entry = &a_first->entries[i];
        // The offset counts bytes from the start of the owner.
        std::uint8_t* data = reinterpret_cast<std::uint8_t*>(a_first) + entry->offset;
        Functionca15f0(entry, data, a_second);
        Functionca16d0(entry, data, a_third);
    }
}
