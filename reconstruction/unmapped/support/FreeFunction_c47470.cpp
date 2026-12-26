// Source exposure: mixed (pinned image listing and existing declarations through Ownerca35d0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc47470 Functionc47470
// CI hash: 0xc47470 ?Functionc47470@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c47470.h"
#include <new>

void Functionc47470(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerca35d0();
    }
}
