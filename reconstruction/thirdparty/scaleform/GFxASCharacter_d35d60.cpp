// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via GFxASCharacter.h and GASObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd35d60 GFxASCharacter_d35d60::InvokeEventHandlers
// Adapted bodies: none.
#include "GFxASCharacter_d35d60.h"

// Calls every handler registered for the event; returns whether any list was registered.
bool GFxASCharacter_d35d60::InvokeEventHandlers(GASEnvironment_d35d60* a_env, const EventKey_d35d60& a_event)
{
    if (EventHandlerList_d35d60* handlers = eventHandlers.Get(a_event.HandlerKey())) {
        const std::uint64_t count = handlers->size;
        for (std::uint64_t i = 0; i < count; ++i) {
            Invoke_d26750(handlers->data[i], nullptr, this, a_env, 0, a_env->GetTopIndex(), nullptr);
        }
        return true;
    }
    return false;
}
