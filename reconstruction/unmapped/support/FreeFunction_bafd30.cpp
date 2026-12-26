// Source exposure: mixed (pinned image listing and existing declarations through BGSGamebryoSequenceGenerator_baf3a0.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbafd30 Functionbafd30
// CI hash: 0xbafd30 ?Functionbafd30@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "FreeFunction_bafd30.h"
#include <new>

void Functionbafd30(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        ::new (a_storage) BGSGamebryoSequenceGenerator(a_flag);
    }
}
