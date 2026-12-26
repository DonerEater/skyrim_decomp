// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x493670 Function493670
// Adapted bodies: none.
#include "FreeFunction_493670.h"

// Hands the item to its target's handler, creating the handler on first use, or discards the item.
void Function493670(Processor_493670* a_processor, Item_493670* a_item)
{
    Object_493670* object = a_item->source->object;
    if (object->unkF8) {
        State_493670* state = a_item->state;
        if (!state->target || !state->target->IsActive()) {
            a_processor->Prepare(a_item);
        }
        if (state->target && state->target->IsActive()) {
            if (!state->target->Accepts(object)) {
                if (!state->handler) {
                    state->handler = MakeHandler_493670();
                    state->handler->Bind(state->target);
                }
                if (state->handler) {
                    state->handler->Add(a_item, 0);
                }
            }
        } else {
            Discard_493670(a_item);
        }
    }
}
