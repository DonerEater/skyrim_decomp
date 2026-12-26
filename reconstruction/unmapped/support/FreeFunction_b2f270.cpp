// Source exposure: mixed (pinned image listing and existing declarations through Pairb2ef40.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb2f270 Functionb2f270
// CI hash: 0xb2f270 ?Functionb2f270@@YAXPEAXUFlagb2ef40@@@Z
// Adapted bodies: none.
#include "FreeFunction_b2f270.h"
#include <new>

void Functionb2f270(void* a_storage, Flagb2ef40 a_flag)
{
    if (a_storage) {
        ::new (a_storage) Pairb2ef40(a_flag);
    }
}
