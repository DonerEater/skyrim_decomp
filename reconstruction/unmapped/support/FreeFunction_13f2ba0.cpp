// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13f2ba0 Function13f2ba0
// CI hash: 0x13f2ba0 ?Function13f2ba0@@YAPEAUDerived13f2ba0@@PEAU1@0@Z
// Adapted bodies: none
#include "FreeFunction_13f2ba0.h"
#include <new>
#include <utility>

// Move-construct Derived13f2ba0 by moving its base subobject and move-constructing vec in place.
Derived13f2ba0* Function13f2ba0(Derived13f2ba0* self, Derived13f2ba0* other)
{
    MoveBase13f2ba0(self, other);
    ::new (&self->vec) std::vector<void*>(std::move(other->vec));
    return self;
}
