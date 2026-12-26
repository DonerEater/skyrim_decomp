// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b2390 Function12b2390
// Adapted bodies: none
#include "FreeFunction_12b2390.h"

// Move-assigns all members of a_other into a_self and clears moved-from pointers in a_other.
Obj_12b2390* Function12b2390(Obj_12b2390* a_self, Obj_12b2390* a_other)
{
    if (a_self != a_other) {
        a_self->base = std::move(a_other->base);
        a_self->callback = std::move(a_other->callback);
        a_self->ptr88 = std::move(a_other->ptr88);
        a_self->ptr90 = a_other->ptr90;
        a_other->ptr90 = nullptr;
        a_self->sub98 = std::move(a_other->sub98);
        a_self->ptrA0 = a_other->ptrA0;
        a_other->ptrA0 = nullptr;
        a_self->ptrA8 = a_other->ptrA8;
        a_other->ptrA8 = nullptr;
        a_self->ptrB0 = a_other->ptrB0;
        a_other->ptrB0 = nullptr;
        a_self->ptrB8 = a_other->ptrB8;
        a_other->ptrB8 = nullptr;
    }
    return a_self;
}
