// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// 0x23f9f0 UnequipArmorFunctor_23f9f0::Visit
// Adapted bodies: none
#include "UnequipArmorFunctor_23f9f0.h"

// Unequips an armor entry matching the functor's biped slot mask and continues traversal.
std::uint32_t UnequipArmorFunctor_23f9f0::Visit(InventoryEntry_23f9f0* a_entry)
{
    ArmorForm_23f9f0* obj = a_entry->object;
    if (obj->formType == 0x1Au && obj->bipedModel.FillsBipedSlot(slotMask)) {
        ActorEquipManager_23f9f0* mgr = g_actorEquipManager_23f9f0;
        void* slot = GetDefaultSlot_23f9f0();
        mgr->UnequipObject(
            actor,
            obj,
            nullptr,
            1u,
            slot,
            true,
            true,
            true,
            false,
            nullptr);
    }
    return 1u;
}
