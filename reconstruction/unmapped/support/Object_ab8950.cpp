// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkArray.h, bshavok/LocalPointerArray_1b2b10.h, unmapped/support/Objaa6680.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab8950 Object_ab8950::Functionab8950
// CI hash: 0xab8950 ?Functionab8950@Object_ab8950@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_a_o2.cpp:165
// Adapted bodies: Object_ab8950::Functionab8950, from src/f4staging/f4blk_141ab0000_a_o2.cpp (0x141aba170) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_ab8950.h"

// Empties the object's parts, its two arrays and its table, and zeroes its last number.
void Object_ab8950::Functionab8950()
{
    Functionabbad0(&part70);
    ClearAndDeallocate_ab8950(part40);
    ClearAndDeallocate_ab8950(part10);
    table20.Clear();
    value110 = 0;
}
