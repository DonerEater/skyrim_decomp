// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an actor slot-unequip routine iterating a scrap array of form/extra pairs.
// Function6dce50, CollectItems_6dce50, UnequipSpecial_6dce50, UnequipItem_6dce50, Manager_6dce50, Inventory_6dce50, Actor_6dce50, Slot_6dce50, Form_6dce50, Extra_6dce50, Pair_6dce50, ScrapAlloc_6dce50, ArrayBase_6dce50, ScrapArray_6dce50: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x6dce50 Function6dce50

#include "FreeFunction_6dce50.h"

// Collects equipped items matching the given slot and unequips each one from the actor.
void Function6dce50(Manager_6dce50* a_mgr, Actor_6dce50* a_actor, Slot_6dce50* a_slot, bool a_flag) {
    if (!a_actor || !a_slot) {
        return;
    }

    Inventory_6dce50* inv = a_actor->invF8;
    if (!inv) {
        return;
    }

    ScrapArray_6dce50 items;
    CollectItems_6dce50(inv, a_slot, &items);

    for (Pair_6dce50* it = items.Begin(); it != items.End(); ++it) {
        Form_6dce50* form = it->form00;
        if (form) {
            if (form->formType1A == 0x16) {
                UnequipSpecial_6dce50(a_mgr, a_actor, form, it->extra08);
            } else {
                UnequipItem_6dce50(
                    a_mgr,
                    a_actor,
                    form,
                    nullptr,
                    1u,
                    it->extra08,
                    a_flag,
                    true,
                    false,
                    false,
                    nullptr);
            }
        }
    }
}
