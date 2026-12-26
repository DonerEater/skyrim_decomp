// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the classes of skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h and unmapped/support/Obj4a67c0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function3d2ec0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3d2d10 Function3d2d10
// CI hash: 0x3d2d10 ?Function3d2d10@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:267
// Adapted bodies: Function3d2d10, from Function3d2ec0 (unmapped/support/FreeFunction_3d2ec0.cpp), which names its sibling source, and from Obj3d58d0::Function3d58d0 (unmapped/support/Obj3d58d0.cpp).
// cursor, remaining, cap: GUESS(low)
#include "FreeFunction_3d2d10.h"

// Clears the values of the table and makes all its slots free.
inline void ClearValues_3d2d10()
{
    Obj3d58d0::Entry* cursor = gTable209cc50;
    if (cursor != nullptr) {
        std::uint32_t remaining = gCapacity209cc34;
        while (remaining != 0) {
            --remaining;
            if (cursor->next != nullptr) {
                cursor->Release(&cursor->value);
                cursor->next = nullptr;
            }
            ++cursor;
        }
    } else {
        gCapacity209cc34 = 0;
    }
    std::uint32_t cap = gCapacity209cc34;
    gFreeCount209cc38 = cap;
    gFreeIndex209cc3c = cap;
}

// Releases the held object, empties both blocks of state and clears the table of values.
void Function3d2d10()
{
    if (g_pointer31e05a8) {
        Function3d4830(g_pointer31e05a8);
        g_pointer31e05a8 = 0;
        Function3df4c0();
    }
    ResetPairClear_3d2ec0(&g_object31e07a0);
    ResetPairClear_3d2ec0(&g_object31e0850);
    g_value31e05b0 = 0;
    ClearValues_3d2d10();
}
