// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x5f6770 Function5f6770
#include "FreeFunction_5f6770.h"

// Creates a callback-backed handle for the name and registers it, or registers a placeholder kind if that fails.
std::int64_t Function5f6770(Object_5f6770* object, std::int32_t index, const Name_5f6770& name)
{
    if (!GetState_5f6770()->enabled) {
        object->Register_5f6770(index, name.c_str(), 0x30);
        return -1;
    }
    std::int64_t handle = Create_5f6770(g_vm_5f6770, name, &Callback_5f6770);
    if (handle != -1) {
        Bind_5f6770(&object->unk08, index, name.c_str(), handle);
    } else {
        object->Register_5f6770(index, name.c_str(), 2);
    }
    return handle;
}
