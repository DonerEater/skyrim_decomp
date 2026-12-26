// Source exposure: mixed (pinned image listing and existing declarations through Ownerab4b20.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xaa9ed0 Functionaa9ed0
// CI hash: 0xaa9ed0 ?Functionaa9ed0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_aa9ed0.h"
#include <new>

void Functionaa9ed0(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerab4b20();
    }
}
