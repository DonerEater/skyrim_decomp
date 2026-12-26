// Source exposure: mixed (pinned image listing and existing declarations through Ownerc2a540.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc2ce70 Functionc2ce70
// CI hash: 0xc2ce70 ?Functionc2ce70@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c2ce70.h"
#include <new>

void Functionc2ce70(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerc2a540();
    }
}
