// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Owner674750::Function674750.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x674750 Owner674750::Function674750
// CI hash: 0x674750 ?Function674750@Owner674750@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_2_o2.cpp:1026
// Adapted bodies: Owner674750::Function674750, from src/f4staging/f4blk_140d70000_2_o2.cpp (0x140d728a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner674750_674750.h"

// Reports whether the item passes the check, or else whether its form's table entry has the value five.
bool Owner674750::Function674750()
{
    if (item) {
        bool result = Function7235c0(item);
        if (!result) {
            if (BaseObject_674750* typed = item->GetTypedBase()) {
                std::int32_t row = typed->row;
                if (g_table_20b7dc0[row][Function6e9ab0(item)] == 5) {
                    result = true;
                }
                return result;
            }
        }
        return result;
    }
    return false;
}
