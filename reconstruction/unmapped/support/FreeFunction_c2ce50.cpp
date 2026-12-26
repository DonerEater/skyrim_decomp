// Source exposure: mixed (pinned image listing and existing declarations through Ownerc2a520.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc2ce50 Functionc2ce50
// CI hash: 0xc2ce50 ?Functionc2ce50@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c2ce50.h"
#include <new>

void Functionc2ce50(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerc2a520();
    }
}
