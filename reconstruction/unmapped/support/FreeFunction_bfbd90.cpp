// Source exposure: mixed (pinned image listing and existing declarations through Ownerbf51d0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbfbd90 Functionbfbd90
// CI hash: 0xbfbd90 ?Functionbfbd90@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_bfbd90.h"
#include <new>

void Functionbfbd90(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Ownerbf51d0();
    }
}
