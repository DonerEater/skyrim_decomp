// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7ee50 GFxObj_d7ee50::CreateKey
// Adapted bodies: none
#include "GFxObj_d7ee50.h"

// Allocates a KeyData_d7ee50 on the global heap, initializes this key with it, releases the local ref, and returns this.
GFxObj_d7ee50* GFxObj_d7ee50::CreateKey(const char* name, void* userData, RefObj_d7ee50* a, RefObj_d7ee50* b, RefObj_d7ee50* c)
{
    KeyData_d7ee50* data = new KeyData_d7ee50(name, userData, a, b, c);
    Init(&g_keyInterface_d7ee50, data);
    if (data != nullptr) {
        data->Release();
    }
    return this;
}
