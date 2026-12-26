// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x1223aa0.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1223aa0 Function1223aa0

#include "FreeFunction_1223aa0.h"

void Function1223aa0(State_1223aa0* a_self, Input_1223aa0* a_input)
{
    a_self->field18 = a_input->body10.field4C;

    Tail_1223aa0* const tail = &a_input->tail98;
    Body_1223aa0* const body = &a_input->body10;
    Context_1223aa0 ctx{ body, tail };

    a_self->field1C = body->field48;
    a_self->field20 = body->field58;
    a_self->field24 = body->field6C;

    for (std::uint32_t i = 0; i < a_self->count58; ++i) {
        a_self->items48[i]->Update10(&ctx);
        a_self->sink70->Notify08(a_self->items48[i], ctx.body);
        a_self->sink78->Notify08(a_self->items48[i], ctx.tail);
    }

    a_self->field28 = tail->field0C;
    a_self->field2C = tail->field10;
    a_self->field30 = tail->field14;
    a_self->field34 = tail->field18;
    a_self->field38 = tail->field00;
    a_self->field3C = tail->field04;
    a_self->field40 = tail->field08;
}
