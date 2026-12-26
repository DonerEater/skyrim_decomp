// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd30720 Derived_d30720::~Derived_d30720
// CI hash: 0xd30720 ??1Derived_d30720@@UEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_d30720.h"

// Destroys the derived character object, freeing its owned buffers, shared handle, and base subobjects.
Derived_d30720::~Derived_d30720()
{
    if (sharedD0.ptr) {
        sharedD0.ptr->owner = nullptr;
    }
    if (bufD8) {
        g_globalHeap_d30720->Free(bufD8);
    }
}
