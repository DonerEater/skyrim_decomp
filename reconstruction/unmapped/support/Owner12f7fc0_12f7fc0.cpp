// Source exposure: mixed (the pinned image listing; the included headers StdAllocator.h, FreeFunction_14261c0.h and UniquePtr.h, which draw on it and on type names in the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing and repository unit 0x12f7c40; the map is the standard library's.
// 0x12f7fc0 Owner12f7fc0::Delete
// Adapted bodies: Delete and the types it destroys, from repository unit 0x12f7c40.
// CI hash: 0x12f7fc0 ?Delete@Owner12f7fc0@@SAXPEAV1@@Z
#include "Owner12f7fc0_12f7fc0.h"

// Destroys the object, then gives its memory back if the program has set both hooks. Does nothing for null.
void Owner12f7fc0::Delete(Owner12f7fc0* a_object)
{
    if (a_object) {
        a_object->~Owner12f7fc0();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_object);
        }
    }
}
