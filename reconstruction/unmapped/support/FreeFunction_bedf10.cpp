// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbedf10.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbedf10 Functionbedf10
// CI hash: 0xbedf10 ?Functionbedf10@@YAXPEAUObject_bedf10@@PEAX1H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_4_o2.cpp:139
// Adapted bodies: Functionbedf10, from src/f4staging/f4blk_141870000_4_o2.cpp (0x1418742f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bedf10.h"

// guess: passes the parts of the object and the arguments on to the callees below.
void Functionbedf10(Object_bedf10* apArg1, void* apArg2, void* apArg3, int apArg4)
{
    if (apArg1->value84 == 0) {
        // NOTE: original passes apArg2 twice.
        Object2_bedf10* result = Functiona9f100(apArg2, apArg2, apArg3, apArg4);
        void* first = result->pointer00;
        Object2_bedf10* second = Functiona9f0e0(apArg3);
        void* third = second->pointer00;
        Object2_bedf10* fourth = Functionaa00a0(apArg3);
        Functionbecaa0(apArg1, first, third, fourth->pointer00, apArg4);
    } else if (apArg1->value84 == 1) {
        Object2_bedf10* fifth = Functiona9f0e0(apArg2);
        void* sixth = fifth->pointer00;
        Object2_bedf10* seventh = Functionaa0070(apArg3);
        Functionbed670(apArg1, sixth, seventh->pointer00, 0);
    }
}
