// Source exposure: binary-analysis (pinned image listing and existing declarations through Objca3780.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc47870 Functionc47870
// CI hash: 0xc47870 ?Functionc47870@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_c47870.h"
#include <new>

void Functionc47870(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Objca3780();
    }
}
