// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x4847a0 Function4847a0
#include "FreeFunction_4847a0.h"

// For an actor with a process, resets the node if its filter is not ready, then runs the runner unless blocked.
void Function4847a0(Node_4847a0* a_node, Context_4847a0* a_context)
{
    Actor_4847a0* actor = a_context->info->actor;
    if (actor->process) {
        State_4847a0* state = a_context->state;
        if (!state->filter || !state->filter->IsReady()) {
            a_node->Reset(a_context);
        }

        Info_4847a0* info = a_context->info;
        Entry_4847a0* entry = a_node->entries.Find(4, info->Key());
        if (entry && TestBit_4847a0(entry->flags, 1)) {
            return;
        }

        if (state->filter->Rejects(actor)) {
            return;
        }

        if (!state->runner) {
            Runner_4847a0* runner = nullptr;
            if (Factory_4847a0* factory = Registry_4847a0::Get()->Find(g_name_4847a0)) {
                runner = factory->Create();
            }
            state->runner = runner;
            runner->Bind(state->filter);
        }

        if (state->runner) {
            state->runner->Run(a_context, 0);
        }
    }
}
