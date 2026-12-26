// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSTArray.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x823df0 Function823df0
// CI hash: 0x823df0 ?Function823df0@@YAXPEAUHolder_823df0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_e_o2.cpp:107
// Adapted bodies: Function823df0, from src/f4staging/f4blk_141030000_e_o2.cpp (0x14103e300) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_823df0.h"

// Empties the two further objects, then the array of pairs and the seven arrays.
void Function823df0(Holder_823df0* a_object)
{
    Function8235b0(&a_object->subA);
    Function8235b0(&a_object->subB);
    ClearElems_823df0(a_object->pairs);
    std::size_t i = 0;
    do {
        ClearElems_823df0(a_object->lists[i]);
        ++i;
    } while (i < 7);
}
