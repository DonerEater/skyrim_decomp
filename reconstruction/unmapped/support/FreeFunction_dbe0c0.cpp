// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdbe0c0 Functiondbe0c0

#include "FreeFunction_dbe0c0.h"

// Queries whether the key code given in arg 0 is active on the selected controller and stores the boolean result in a_params->retVal08.
void Functiondbe0c0(Params_dbe0c0* a_params)
{
    // NOTE: original function does not check a_params, a_params->env30, a_params->retVal08, or the argument pointers for null.
    if (a_params->nArgs38 < 1) {
        a_params->env30->LogError_d2b910(g_errMsg_dbe0c0);
        return;
    }

    const std::int32_t keyCode = a_params->Arg_d0c7f0(0u)->ToInt32_d0dfc0(a_params->env30);
    std::uint32_t      controllerIdx = 0u;
    if (a_params->env30->verF0->flag558 == 1u && a_params->nArgs38 >= 2) {
        controllerIdx = a_params->Arg_d0c7f0(1u)->ToUInt32_d0eff0(a_params->env30);
    }

    Derived_dbe0c0* const  derived = static_cast<Derived_dbe0c0*>(a_params->thisObj10);
    KeyState_dbe0c0* const ks = (controllerIdx < 4u) ? &derived->root138->statesA80[controllerIdx] : nullptr;
    const bool             isDown = (ks != nullptr) ? ks->IsDown_ded460(keyCode) : false;

    Val_dbe0c0* const ret = a_params->retVal08;
    ret->Reset_d0cd70();
    ret->type00 = 2u;
    ret->boolVal08 = isDown;
}
