// Source exposure: binary-analysis (pinned image listing and existing declarations through Objad8150.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadcfe0 Functionadcfe0
// CI hash: 0xadcfe0 ?Functionadcfe0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_adcfe0.h"
#include <new>

void Functionadcfe0(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Objad8150();
    }
}
