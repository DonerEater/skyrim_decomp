// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owneraf3ef0_af3ef0.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_a_o2.cpp:609
// Adapted bodies: Functionaf3ef0, from src/f4staging/f4blk_141890000_a_o2.cpp (0x14189af80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xaf3ef0 Owneraf3ef0::Functionaf3ef0
// CI hash: 0xaf3ef0 ?Functionaf3ef0@Owneraf3ef0@@QEAAXPEAXM0@Z
#include "Owneraf3ef0_af3ef0.h"

// Passes the three arguments to slot 04 of every listener in the list; does nothing when the list is empty.
void Owneraf3ef0::Functionaf3ef0(void* a_context, float a_value, void* a_output)
{
    for (std::int32_t i = 0; i < unk30._size; ++i) {
        unk30._data[i]->Unk_04(a_context, a_value, a_output);
    }
}
