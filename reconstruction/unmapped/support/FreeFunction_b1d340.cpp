// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_aa77d0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb1d340 Functionb1d340
// CI hash: 0xb1d340 ?Functionb1d340@@YAXPEAUOwner_b1d340@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f20000_b_o2.cpp:90
// Adapted bodies: Functionb1d340, from src/f4staging/f4blk_141f20000_b_o2.cpp (0x141f2b180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b1d340.h"

// Calls Functionaa77d0 on every slot of the owner's array, from the last to the first, and sets the size to 0.
void Functionb1d340(Owner_b1d340* a_object)
{
    Array_b1d340* a = a_object->m_messages;
    int i = a->m_size;
    void** base = a->m_data;
    while (--i >= 0) {
        void** p = base + i;
        Functionaa77d0(p);
    }
    a->m_size = 0;
}
