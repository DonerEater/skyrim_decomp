// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x469db0 Function469db0
// Adapted bodies: none
#include "FreeFunction_469db0.h"

// Prepares the procedure context, lazily creates its handler when the target is valid, and dispatches or falls back.
void Function469db0(Owner_469db0* a_self, Context_469db0& a_ctx)
{
    Actor_469db0* actor = a_ctx.holder00->actor00;
    if (actor->fieldF8 == nullptr) {
        return;
    }

    State_469db0* state = a_ctx.state08;
    Prepare_469db0(a_self, a_ctx);

    if (state->target08 == nullptr || !state->target08->Slot18() || state->target08->Slot05(actor)) {
        Fallback_469db0(a_ctx);
        return;
    }

    if (state->handler10 == nullptr) {
        Handler_469db0* created = nullptr;
        if (Creator_469db0* creator = GetFactory_469db0()->FindCreator(&g_key_469db0)) {
            created = creator->Create();
        }
        state->handler10 = created;
        InitHandler_469db0(created, state->target08);
    }

    if (state->handler10 != nullptr) {
        const std::uint64_t key  = a_ctx.holder00->key10;
        Node_469db0*        node = a_self->map08.Lookup(6u, key);
        const bool          flag = node != nullptr ? (((node->flags08 >> 1) & 1u) != 0u) : false;
        RunHandler_469db0(state->handler10, a_ctx, flag);
        NotifyActor_469db0(actor, &state->field18);
    }
}
