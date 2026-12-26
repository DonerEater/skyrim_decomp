// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xda1a10 Functionda1a10
// Adapted bodies: none
#include "FreeFunction_da1a10.h"

// Validates the target object, retrieves its matrix, inverts it in place from a local copy, and writes it back.
void Functionda1a10(FnCallda1a10* a_self)
{
    if (!a_self->CheckThisPtr(0xFu)) {
        a_self->LogScriptError(kErrorMsg_da1a10, nullptr, nullptr);
        return;
    }

    DerivedObjda1a10* const obj = static_cast<DerivedObjda1a10*>(a_self->thisPtr10);
    if (obj) {
        Matrixda1a10 buf;
        Matrixda1a10* const mat = obj->GetMatrix(&buf, a_self->env30);
        mat->Invert();
        obj->SetMatrix(a_self->env30, mat);
    }
}
