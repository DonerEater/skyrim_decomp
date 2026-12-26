// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x5900b0 Derived_5900b0::~Derived_5900b0
// CI hash: 0x5900b0 ??1Derived_5900b0@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_5900b0.h"

// Releases the owned shared-pointer array and both shared pointers before base destruction.
Derived_5900b0::~Derived_5900b0()
{
    arrC8.Clear();
    ptrA8.reset();
    ptrB8.reset();
}
