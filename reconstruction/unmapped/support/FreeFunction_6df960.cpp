// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x6df960 Function6df960
// Adapted bodies: none
#include "FreeFunction_6df960.h"

// Re-equips worn left- and right-hand inventory entries on the visitor's actor.
std::uint32_t Function6df960(const Visitor_6df960* a_self, InventoryEntry_6df960* a_entry)
{
    Actor_6df960* const        actor = a_self->actor08;
    EquipManager_6df960* const equipMgr = g_equipManager_6df960;
    if (actor == nullptr || a_entry == nullptr) {
        return 1;
    }

    Form_6df960* const form = a_entry->object00;
    if (form == nullptr) {
        return 1;
    }

    ExtraList_6df960* const leftList = a_entry->GetWornExtraList_228e10(true);
    ExtraList_6df960* const rightList = a_entry->GetWornExtraList_228e10(false);
    const std::uint32_t     count = form->formType1A == 0x2Au ? a_entry->GetCount_228e80() : 1u;

    if (leftList != nullptr && rightList != nullptr) {
        EquipSlot_6df960* const leftSlot = GetLeftHandSlot_38fa30();
        equipMgr->EquipObject_6dcb00(actor, form, leftList, count, leftSlot, false, false, true, false, nullptr);
        EquipSlot_6df960* const rightSlot = GetRightHandSlot_38fa40();
        equipMgr->EquipObject_6dcb00(actor, form, rightList, count, rightSlot, false, false, true, false, nullptr);
    } else if (leftList != nullptr || rightList != nullptr) {
        ExtraList_6df960* const extra = leftList != nullptr ? leftList : rightList;
        EquipSlot_6df960* const slot = leftList != nullptr ? GetLeftHandSlot_38fa30() : GetRightHandSlot_38fa40();
        equipMgr->EquipObject_6dcb00(actor, form, extra, count, slot, false, false, true, false, nullptr);
    }

    return 1;
}
