// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdbdfd0 Functiondbdfd0
// Adapted bodies: none
#include "FreeFunction_dbdfd0.h"

// Checks whether the requested key code is currently pressed for the selected controller index.
void Functiondbdfd0(FnCall_dbdfd0* a_call)
{
    if (a_call->nArgs38 < 1) {
        a_call->env30->LogError(g_errMsg_dbdfd0);
        return;
    }

    const std::int32_t keyCode = a_call->GetArg(0)->ToInt(a_call->env30);
    std::uint32_t      controllerIdx = 0;
    if (a_call->env30->movieF0->flag558 == 1 && a_call->nArgs38 >= 2) {
        controllerIdx = a_call->GetArg(1)->ToUInt(a_call->env30);
    }

    Derived_dbdfd0* const derived = static_cast<Derived_dbdfd0*>(a_call->obj10);
    bool                  down;
    if (controllerIdx < 4) {
        if (const KeyState_dbdfd0* const ks = &derived->root138->keysA80[controllerIdx]) {
            down = ks->IsKeyDown(keyCode);
        } else {
            down = false;
        }
    } else {
        down = false;
    }

    a_call->result08->SetBool(down);
}
