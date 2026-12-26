// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd16820 Functiond16820
// Adapted bodies: none
#include "FreeFunction_d16820.h"

// Assigns one ref-counted function reference to another, updating strong/weak references on both pointers.
void Functiond16820(FuncRefd16820* a_self, const FuncRefd16820* a_rhs)
{
    if (a_self == a_rhs) {
        return;
    }

    RefObjd16820* oldObj = a_self->obj00;
    if ((a_self->flags10 & 0x2u) == 0 && oldObj && oldObj != a_rhs->obj00) {
        oldObj->DecrementRef();
    }

    a_self->obj00 = a_rhs->obj00;
    if ((a_self->flags10 & 0x2u) == 0 && a_rhs->obj00 && oldObj != a_rhs->obj00) {
        a_rhs->obj00->IncrementRef();
    }

    if (a_rhs->sub08) {
        a_self->SetSub(a_rhs->sub08, a_rhs->flags10 & 0x1u);
    } else {
        if (a_self->sub08 && (a_self->flags10 & 0x1u) == 0) {
            a_self->sub08->DecrementRef();
        }
        a_self->flags10 &= ~0x1u;
        a_self->sub08 = nullptr;
    }
}
