// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1a800 Functiond1a800
// Adapted bodies: none
#include "FreeFunction_d1a800.h"

// Builds a prefixed capability string from movie state 0x1B when present and writes it to a_args->retVal08.
void Functiond1a800(CallArgs_d1a800* a_args)
{
    Env_d1a800* const env = a_args->env30;
    if (!env) {
        return;
    }

    Movie_d1a800* const movie = env->movieOwnerE8->GetMovie_15();
    StatePtr_d1a800     state(movie->stateBag10.GetState_03(0x1B));
    ASString_d1a800     str(a_args->env30->strCtxF0->strMgr4F8->CreateString_d09b20(g_prefix_d1a800, 7, 0));
    if (state.ptr) {
        str.Append_d08eb0(state.ptr->GetName_05().ToCStr());
    }
    a_args->retVal08->SetString(str);
}
