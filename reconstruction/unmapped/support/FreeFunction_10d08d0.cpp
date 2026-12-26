// Source exposure: mixed (pinned image listing and existing declarations through hkpCompressedMeshShape_10e6e20.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10d08d0 Function10d08d0
// CI hash: 0x10d08d0 ?Function10d08d0@@YAXPEAXUFinishFlag10e6e20@@@Z
// Adapted bodies: none.
#include "FreeFunction_10d08d0.h"
#include <new>

void Function10d08d0(void* a_storage, FinishFlag10e6e20 a_flag)
{
    if (a_storage) {
        ::new (a_storage) hkpCompressedMeshShape_10e6e20(a_flag);
    }
}
