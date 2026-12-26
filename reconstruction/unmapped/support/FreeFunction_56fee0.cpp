// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x56fee0 Function56fee0
// Adapted bodies: none
#include "FreeFunction_56fee0.h"

// Clears four managed values, resets the counter field, and sets flag bit 0x10 if the subobject check succeeds.
void Function56fee0(Owner56fee0* a_self)
{
    a_self->val50.SetNull();
    a_self->val68.SetNull();
    a_self->val98.SetNull();
    a_self->val80.SetNull();

    a_self->field158 = 0;
    if (a_self->sub160.Check()) {
        a_self->flags15C |= 0x10u;
    }
}
