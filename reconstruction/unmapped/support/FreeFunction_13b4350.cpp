// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x13b4350.
// Adapted bodies: none.
// 0x13b4350 Function13b4350

#include "FreeFunction_13b4350.h"

void Function13b4350(Context_13b4350* a_ctx, const Input_13b4350* a_src)
{
    auto* const holder = &a_ctx->holder08;
    auto* const state = holder->state28;
    state->field78 = a_src->field00;
    state->field88 = a_src->field10;
    CopyBlock_13b4350(&state->block90, &a_src->block18);
    state->field4B8 = a_src->field440;
    holder->state28->Notify();
    holder->GetTarget()->Dispatch(holder->GetParam());
}
