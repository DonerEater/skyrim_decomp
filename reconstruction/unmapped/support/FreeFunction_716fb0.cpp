// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x716fb0 Function716fb0
// Adapted bodies: none.
#include "FreeFunction_716fb0.h"

// Hands a form of the accepted type to the actor, or resets the handler when the actor state is high.
void Function716fb0(Handler_716fb0* a_handler, Actor_716fb0* a_actor, Form_716fb0* a_form)
{
    if (!a_form) {
        return;
    }
    Form_716fb0* item = a_form->formType == 0x3E ? a_form : nullptr;
    if (!item) {
        return;
    }
    if ((a_actor->stateBits & 0xE0) >= 0x60) {
        a_actor->Slot530(0);
        a_handler->Reset(0);
    } else if (a_handler->IsReady()) {
        if (FindPending_716fb0(a_actor)) {
            ClearPending_716fb0(a_actor, true);
        }
        a_actor->Slot548(&a_handler->anchor->unkC8, true);
        if (TryEquip_716fb0(a_actor, item, 0)) {
            a_handler->Finish(a_actor, 1);
        } else {
            Give_716fb0(a_actor, item);
        }
    }
}
