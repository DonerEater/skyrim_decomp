// Source exposure: mixed (pinned image listing and existing declarations through Ownerca2250.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc471d0 Functionc471d0
// CI hash: 0xc471d0 ?Functionc471d0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c471d0.h"
#include <new>

void Functionc471d0(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerca2250();
    }
}
