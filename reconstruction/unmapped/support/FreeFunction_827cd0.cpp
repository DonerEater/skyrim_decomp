// Source exposure: mixed (the pinned image listing; skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; uses BSPointerHandleLookup from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x827cd0 Function827cd0
// Adapted bodies: none
#include "FreeFunction_827cd0.h"

// Validates a magic item against the controller's actor skills and registers it in slot 4 if eligible.
bool Function827cd0(Inventory_827cd0* a_self, MagicItem_827cd0* a_item)
{
    bool                result = false;
    const std::uint32_t magicType = a_item->GetMagicType();
    if (magicType == 0u || magicType == 5u) {
        void* info = GetItemInfo1d7470(a_item);
        if (a_self->CanUse825220(info)) {
            const ActorHandlePair_827cd0 pair(a_self->controller00);
            CachedActor_827cd0           actor(pair);
            SkillChecker_827cd0          checker(actor.ptr08, a_item);
            if (checker.CheckValid()) {
                void* entry = a_self->AddEntry828180(4u, a_item, a_item);
                result = a_self->Register8269a0(entry, info);
            }
        }
    }
    return result;
}
