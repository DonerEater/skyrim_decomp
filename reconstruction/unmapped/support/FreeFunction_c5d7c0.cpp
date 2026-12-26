// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc5d7c0 Functionc5d7c0
// CI hash: 0xc5d7c0 ?Functionc5d7c0@@YAPEAXPEAUObject_c5d7c0@@PEAUObject2_c5d7c0@@PEAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_d_o2.cpp:408
// Adapted bodies: Functionc5d7c0, from src/f4staging/f4blk_1417c0000_d_o2.cpp (0x1417cda10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c5d7c0.h"

// Fills apArg1 with 0xFFFF, a zero mc, the address of g_table1_c5d7c0 and apArg2, calls Functionc61840 on apArg2->pointer10 with unk18,
// apArg3 and apArg4, stores apArg4, clears the later members, sets the top bit alone in unk3C, unk4C and unk5C and returns apArg1.
void* Functionc5d7c0(Object_c5d7c0* apArg1, Object2_c5d7c0* apArg2, void* apArg3, std::uint32_t apArg4)
{
    apArg1->unk08 = 0xFFFF;
    apArg1->mc = 0;
    apArg1->unk00 = g_table1_c5d7c0;
    apArg1->unk10 = apArg2;
    auto first = apArg2->pointer10;
    Functionc61840(first, &apArg1->unk18, apArg3, apArg4);
    apArg1->unk20 = apArg4;
    apArg1->unk28 = 0;
    apArg1->unk30.Reset();
    apArg1->unk40.Reset();
    apArg1->unk50.Reset();
    return apArg1;
}
