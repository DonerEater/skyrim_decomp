// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x860940 Function860940
// Adapted bodies: none
#include "FreeFunction_860940.h"

#include <intrin.h>

// noexcept: target exception data has a terminate state covering these calls.
void Function860940(Self_860940* a_self) noexcept
{
    a_self->arr1B0.~Arr_860940();
    a_self->arr190.~Arr_860940();
    a_self->arr170.~Arr_860940();
    RefObj_860940* obj = a_self->obj168;
    if (obj != nullptr) {
        // Atomically decrement refcount and delete when last reference drops.
        if (_InterlockedExchangeAdd(&obj->refCount08, -1) == 1) {
            obj->DeleteThis(1u);
        }
    }
    a_self->Base_860940::~Base_860940();
}
