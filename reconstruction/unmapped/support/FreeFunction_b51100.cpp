// Source exposure: binary-analysis (pinned image listing and existing declarations through CtorLeafb4cda0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb51100 Functionb51100
// CI hash: 0xb51100 ?Functionb51100@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_b51100.h"
#include <new>

void Functionb51100(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) CtorLeafb4cda0();
    }
}
