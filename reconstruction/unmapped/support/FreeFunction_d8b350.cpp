// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd8b350 Functiond8b350
// Adapted bodies: none
#include "FreeFunction_d8b350.h"

// Converts the first call argument to a string, updates the document text, and flags the target.
void Functiond8b350(FnCall_d8b350* a_call)
{
    if (!a_call->obj10 || a_call->obj10->GetType() != 4) {
        return;
    }

    Derived_d8b350* const derived = static_cast<Derived_d8b350*>(a_call->obj10);
    if (derived->check170 && *derived->check170) {
        return;
    }

    if (a_call->nArgs38 >= 1) {
        StringPtr_d8b350 str = a_call->GetArg(0)->ToString(a_call->env30);
        derived->doc118->SetText(str.node->data00, static_cast<std::size_t>(-1));
        if (Target_d8b350* const target = derived->GetTarget()) {
            target->flags25E0 |= 0x400;
        }
    }
}
