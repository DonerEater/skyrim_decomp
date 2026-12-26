// Source exposure: mixed (pinned image listing and existing declarations through Ownerc28e10.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc2cbe0 Functionc2cbe0
// CI hash: 0xc2cbe0 ?Functionc2cbe0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c2cbe0.h"
#include <new>

void Functionc2cbe0(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerc28e10();
    }
}
