// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13077e0 Function13077e0
// Adapted bodies: none
#include "FreeFunction_13077e0.h"

// Destroys a_self and releases its memory through FreeBlock_13077e0 when non-null.
void Function13077e0(Obj_13077e0* a_self)
{
    if (a_self != nullptr) {
        a_self->~Obj_13077e0();
        FreeBlock_13077e0(a_self);
    }
}
