// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatManager_852b90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8524d0 Function8524d0
// CI hash: 0x8524d0 ?Function8524d0@@YAXPEAVCombatManager@@PEAVObject_8524d0@@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_o2.cpp:48
// Adapted bodies: Function8524d0, from src/f4staging/f4blk_141080000_5_o2.cpp (0x1410850c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_8524d0.h"

// When the last two arguments differ: calls the slot with the third unless the holder's current object is of the expected type, passes that object and the third to a callee when it then is, and passes the second to the combat manager.
void Function8524d0(CombatManager* a_first, Object_8524d0* a_second, void* a_third)
{
    constexpr std::uint8_t kType = 0x18;

    if (a_second != a_third) {
        Holder_8524d0* first = a_second->holder;
        Target_8524d0* second = first->current;
        if (second == nullptr || second->type != kType) {
            a_second->Unk_DC(a_third);
            second = first->current;
        }
        if (second != nullptr && second->type == kType) {
            Function7c1530(second, a_third);
        }
        a_first->sub_853180(a_second);
    }
}
