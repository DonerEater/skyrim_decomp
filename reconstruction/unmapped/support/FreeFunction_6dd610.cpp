// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6dd610 Function6dd610
// Adapted bodies: none
#include "FreeFunction_6dd610.h"

// Selects the default equip slot for a_form on a_actor based on form type, spell type, biped slot, and currently equipped hands.
void* Function6dd610(void* a_unused, ActorObj_6dd610* a_actor, FormObj_6dd610* a_form)
{
    (void)a_unused;
    void* result = nullptr;
    const std::uint32_t type = a_form->formType1A;
    switch (type) {
    case 0x1Au: {
        const std::uint32_t shieldSlot = GetShieldSlot_6dd610(a_actor);
        if (a_form->biped1B0.FillsBipedSlot(shieldSlot)) {
            result = GetLeftHandEquip_6dd610();
        }
        break;
    }
    case 0x16u:
        if (a_form->GetSpellType() == 2 || a_form->GetSpellType() == 3) {
            result = GetVoiceEquip_6dd610();
        } else {
            void* const slot = a_form->equipType90.GetEquipSlot();
            if (slot == GetLeftHandEquip_6dd610() || slot == GetRightHandEquip_6dd610()) {
                result = slot;
            }
        }
        if (result != nullptr) {
            break;
        }
    case 0x17u:
        if (a_actor->processF8->GetEquippedLeftHand() == nullptr ||
            a_actor->processF8->GetEquippedRightHand() != nullptr) {
            result = GetLeftHandEquip_6dd610();
        } else {
            result = GetRightHandEquip_6dd610();
        }
        break;
    case 0x29u:
        result = GetRightHandEquip_6dd610();
        break;
    default:
        break;
    }
    return result;
}
