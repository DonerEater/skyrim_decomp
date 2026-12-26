// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf8850.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaf8850 Functionaf8850
// CI hash: 0xaf8850 ?Functionaf8850@@YAXPEAUOwner_af8850@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_f_o2.cpp:386
// Adapted bodies: Functionaf8850, from src/f4staging/f4blk_141890000_f_o2.cpp (0x14189f9b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_af8850.h"

// Calls Functionaf87b0 with the value, pointer50 of the entry at half of packedIndex and payload, and calls it again with secondEntry and secondPayload when secondEntry is set.
void Functionaf8850(Owner_af8850* owner, int value)
{
    std::uint32_t index = owner->packedIndex >> 1;
    Object_af8850* entry = owner->entries[index];
    Functionaf87b0(owner, value, entry->pointer50, &owner->payload);
    if (owner->secondEntry != 0) {
        Functionaf87b0(owner, value, owner->secondEntry, &owner->secondPayload);
    }
}
