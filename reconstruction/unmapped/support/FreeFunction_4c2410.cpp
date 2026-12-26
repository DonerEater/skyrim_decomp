// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x4c2410 Function4c2410
#include "FreeFunction_4c2410.h"

// Finds the first mesh that has the key and gives back the mesh and the index in it.
bool Function4c2410(const MeshArray_4c2410& a_meshes, const void* a_key, MeshPtr_4c2410& a_mesh, std::uint16_t& a_index)
{
    ReadLockGuard_4c2410 guard(g_meshLock_4c2410);
    bool                 found = false;
    for (std::uint32_t i = 0; i < a_meshes.size && !found; ++i) {
        a_index = a_meshes[i].object->info28.FindIndex(a_key);
        if (a_index != 0xFFFF) {
            a_mesh = a_meshes[i];
            found = true;
        }
    }
    return found;
}
