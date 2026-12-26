// Source exposure: mixed (this project's unit for 0x4c20b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4c2180 Function4c2180
// CI hash: 0x4c2180 ?Function4c2180@@YAXPEAURefArray_4c2180@@@Z
#include "FreeFunction_4c2180.h"

// guess: under a write lock on g_rwLock_31ecc68, unregisters each entry in a_array, releases all element references, and frees the array storage.
void Function4c2180(RefArray_4c2180* a_array)
{
    WriteLockGuard_4c2180 guard(g_rwLock_31ecc68);

    for (std::uint32_t i = 0u; i < a_array->size10; ++i) {
        g_manager_219e5d0->Unregister_64e550((*a_array)[i]);
    }

    a_array->Clear();
}
