// Source exposure: binary-analysis (pinned image listing and existing declarations through Weaponba8360.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb9b9b0 Functionb9b9b0
// CI hash: 0xb9b9b0 ?Functionb9b9b0@@YAXPEAXUFlagba8360@@@Z
// Adapted bodies: none.
#include "FreeFunction_b9b9b0.h"
#include <new>

void Functionb9b9b0(void* a_storage, Flagba8360 a_flag)
{
    if (a_storage) {
        ::new (a_storage) Weaponba8360(a_flag);
    }
}
