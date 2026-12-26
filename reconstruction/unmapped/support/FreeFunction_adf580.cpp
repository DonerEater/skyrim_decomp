// Source exposure: mixed (pinned image listing and existing declarations through Ownerb00410.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadf580 Functionadf580
// CI hash: 0xadf580 ?Functionadf580@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_adf580.h"
#include <new>

void Functionadf580(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerb00410();
    }
}
