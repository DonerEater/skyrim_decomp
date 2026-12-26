// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owner2e3cb0_2e3cb0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e3cb0 Owner2e3cb0::Function2e3cb0
// CI hash: 0x2e3cb0 ?Function2e3cb0@Owner2e3cb0@@QEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_3_o2.cpp:826
// Adapted bodies: Owner2e3cb0::Function2e3cb0, from src/f4staging/f4blk_1403f0000_3_o2.cpp (0x1403f3b00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner2e3cb0_2e3cb0.h"

// When the form type is 3E, sets flag 200 when a_set is true and clears it when a_set is false; other types are left alone.
void Owner2e3cb0::Function2e3cb0(bool a_set)
{
    Owner2e3cb0* form = AsType3E();
    if (form) {
        if (a_set) {
            m_flags |= kFlag200;
        } else {
            m_flags &= ~kFlag200;
        }
    }
}
