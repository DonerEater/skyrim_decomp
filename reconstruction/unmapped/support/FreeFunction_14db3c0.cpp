// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14db3c0 Function14db3c0
// Adapted bodies: none.
#include "FreeFunction_14db3c0.h"

// Resets the owner's string fields to defaults, clears field30, and deletes both owned scrap-allocated nodes.
void Function14db3c0(Owner_14db3c0* self)
{
    self->name20.Copy(GetDefaultNameA_545380());
    self->name08.Copy(&self->name20);
    self->name28.Copy(GetDefaultNameB_17eed0());
    self->field30 = 0;

    delete self->first10;
    delete self->second18;
    self->second18 = nullptr;
    self->first10 = nullptr;
}
