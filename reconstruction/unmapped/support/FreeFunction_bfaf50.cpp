// Source exposure: mixed (pinned image listing and existing declarations through Ownerc52440.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbfaf50 Functionbfaf50
// CI hash: 0xbfaf50 ?Functionbfaf50@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_bfaf50.h"
#include <new>

void Functionbfaf50(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerc52440();
    }
}
