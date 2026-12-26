// Source exposure: mixed (pinned image listing and existing declarations through Ownerca41d0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc47800 Functionc47800
// CI hash: 0xc47800 ?Functionc47800@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c47800.h"
#include <new>

void Functionc47800(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerca41d0();
    }
}
