// Source exposure: binary-analysis (pinned image listing and existing declarations through Objca1cf0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc46d90 Functionc46d90
// CI hash: 0xc46d90 ?Functionc46d90@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c46d90.h"
#include <new>

void Functionc46d90(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Objca1cf0();
    }
}
