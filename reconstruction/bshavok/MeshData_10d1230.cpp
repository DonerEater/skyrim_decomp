// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10d1230 MeshDataBase_10d1230::~MeshDataBase_10d1230
// CI hash: 0x10d1230 ??1MeshDataBase_10d1230@@UEAA@XZ
// Adapted bodies: none
#include "MeshData_10d1230.h"

// Destroys the mesh data members in reverse declaration order.
MeshDataBase_10d1230::~MeshDataBase_10d1230()
{
    u16ArrayB.ClearAndDeallocate(gHeapAllocator_10d1230);
    u16ArrayA.ClearAndDeallocate(gHeapAllocator_10d1230);
    RefObj_10d1230** const elems = refArray.data;
    for (std::intptr_t i = refArray.size - 1; i >= 0; --i) {
        if (elems[i] != nullptr) {
            elems[i]->RemoveReference();
        }
        elems[i] = nullptr;
    }
    refArray.size = 0;
    if ((refArray.capacityAndFlags & 0x80000000U) == 0) {
        FreeBuffer_10d1230(gHeapAllocator_10d1230, refArray.data, static_cast<std::int32_t>(refArray.capacityAndFlags & 0x3FFFFFFFU) * 8);
    }
    refArray.data = nullptr;
    refArray.capacityAndFlags = 0x80000000U;
}
