// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; follows FreeFunction_13d49e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13d4750 Function13d4750
// Adapted bodies: none.
#include "FreeFunction_13d4750.h"

// Updates a_target with items from a_holder, or sets error flags unless a_suppressError is set.
void Function13d4750(Target_13d4750* a_target, const Holder_13d4750* a_holder, bool a_suppressError)
{
    std::shared_ptr<ItemA_13d4750> itemA = a_holder->GetItemA();
    if (itemA) {
        a_target->unk21FA0 = Function1305380(a_holder->GetItemB().get());
        Function13d49e0(a_target, itemA, false);
    } else if (!a_suppressError) {
        a_target->Unk_10(0x3000000000001ULL);
        a_target->Unk_06(&g_data_1b0bc00_13d4750);
    }
}
