// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf8d40 Functiondf8d40
// CI hash: 0xdf8d40 ?Functiondf8d40@@YA?AUHandle_df8d40@@PEAX@Z
// Adapted bodies: none
// instance: GUESS(low)
#include "FreeFunction_df8d40.h"

// Makes a handle for an object; no object gives an empty handle.
Handle_df8d40 Functiondf8d40(void* a_object)
{
    static Manager_df8d40 instance;
    if (a_object) {
        return Handle_df8d40(&instance, a_object);
    }
    return Handle_df8d40();
}
