// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb5010 Functiondb5010
// Adapted bodies: none.
#include "FreeFunction_db5010.h"

// Applies the first argument through the target object when it is a non-special type-9 instance, otherwise converts the argument to a number.
void Functiondb5010(CallCtx_db5010* self)
{
    if (self->obj10 != nullptr && self->obj10->GetType10() == 9 && !self->obj10->IsSpecial80()) {
        Derived_db5010* const derived = static_cast<Derived_db5010*>(self->obj10);
        Val_db5010 val(self->nArgs38 > 0 ? self->GetArg_d0c7f0(0u) : Val_db5010());
        derived->Apply18(self->env30, &val);
        self->result08->Assign_d0be80(val);
    } else {
        const double num = (self->nArgs38 == 0) ? 0.0 : self->GetArg_d0c7f0(0u).ToNumber_d0e090(self->env30);
        self->result08->SetNumber(num);
    }
}
