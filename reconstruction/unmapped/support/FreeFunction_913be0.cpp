// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, CommonLibSSE-NG declarations and sibling source citations).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x913be0 Function913be0
// Adapted bodies: none here; BSPointerHandleSmartPointer stands in its merged header with its origin.
#include "FreeFunction_913be0.h"

// Casts and removes each usable potion item from the container on the resolved target actor.
void Function913be0(Container_913be0* a_self)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_913be0>> ref(g_handle3256180);
    Ref_913be0* const actor = Ref_913be0::CastToActor(ref.get());

    for (std::uint32_t i = 0; i < a_self->items78.size(); ++i) {
        Item_913be0* const item = a_self->items78[i];
        if (item && item->formType1A == 0x2E && actor && item->CheckUsable()) {
            g_player3230778->GetMagicCaster(3)->CastSpellImmediate(item, actor, nullptr, false);
            ref->RemoveItem(item, 1, 0, nullptr, nullptr, nullptr, nullptr);
        }
    }
}
