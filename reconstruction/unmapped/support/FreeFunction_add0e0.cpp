// Source exposure: mixed (pinned image listing and existing declarations through Ownerb000c0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadd0e0 Functionadd0e0
// CI hash: 0xadd0e0 ?Functionadd0e0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_add0e0.h"
#include <new>

void Functionadd0e0(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerb000c0();
    }
}
