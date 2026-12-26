// Source exposure: binary-analysis (pinned image listing and existing declarations through Objb32ba0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb2f210 Functionb2f210
// CI hash: 0xb2f210 ?Functionb2f210@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_b2f210.h"
#include <new>

void Functionb2f210(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Objb32ba0();
    }
}
