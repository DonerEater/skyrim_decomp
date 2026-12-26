// Source exposure: mixed (the pinned image listing; one class name from a merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2e780 Callbackc2e780
// Adapted bodies: none
#include "FreeFunction_c2e780.h"

#include <new>

// Builds an empty manifold in the caller's storage and returns the address behind it.
void* Callbackc2e780(const void*, void*, hkpBoxBoxManifold* a_storage)
{
    new (a_storage) hkpBoxBoxManifold;
    return a_storage + 1;
}
