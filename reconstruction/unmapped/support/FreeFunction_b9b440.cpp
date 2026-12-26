// Source exposure: binary-analysis (pinned image listing and existing declarations through Objba39b0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb9b440 Functionb9b440
// CI hash: 0xb9b440 ?Functionb9b440@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_b9b440.h"
#include <new>

void Functionb9b440(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Objba39b0();
    }
}
