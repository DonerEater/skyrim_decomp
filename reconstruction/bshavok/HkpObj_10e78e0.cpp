// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e78e0 HkpObj_10e78e0::AddMesh
// Adapted bodies: none
#include "HkpObj_10e78e0.h"

// Adds a mesh through the base helper and initializes newly added tracking indices to -1.
bool HkpObj_10e78e0::AddMesh(const MeshInput_10e78e0* a_mesh)
{
    const bool ok = AddMeshBase(a_mesh);
    if (ok && trackIndices) {
        std::int32_t i = indices.size;
        const std::int32_t count = a_mesh->numItems;
        IntArray_10e78e0* arr = &indices;
        const std::int32_t newSize = arr->size + count;
        const std::int32_t cap = arr->capacityAndFlags & 0x3FFFFFFF;
        if (cap < newSize) {
            const std::int32_t doubled = cap * 2;
            ReserveArray_10e78e0(
                g_allocator_10e78e0,
                arr,
                newSize < doubled ? doubled : newSize,
                static_cast<std::int32_t>(sizeof(std::int32_t)));
        }
        arr->size += count;
        for (; i < indices.size; i++) {
            arr->data[i] = -1;
        }
    }
    return ok;
}
