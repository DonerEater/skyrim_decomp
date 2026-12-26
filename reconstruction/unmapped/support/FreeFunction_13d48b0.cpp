// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13d48b0 Function13d48b0
// Adapted bodies: none.
#include "FreeFunction_13d48b0.h"

// Looks up the item from a_holder and forwards it with a_holder's id to a_target via SetItem_13d49e0, or reports a default status through virtual slots 16 and 6 unless a_suppressError is set.
void Function13d48b0(Target_13d48b0* a_target, std::shared_ptr<Holder_13d48b0> a_holder, bool a_suppressError)
{
    std::shared_ptr<Item_13d48b0> item = a_holder->GetItem_1305930();
    if (item) {
        a_target->unk21FA0 = a_holder->GetId_1305380();
        SetItem_13d49e0(a_target, item, false);
    } else if (!a_suppressError) {
        a_target->Unk_10(0x0003000000000001ULL);
        a_target->Unk_06(&g_data_1b0bc00_13d48b0);
    }
}
