// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbac450 CollectConnected_bac450
// Adapted bodies: none
#include "FreeFunction_bac450.h"

// Appends constraints referencing a_entity and their opposite entities to the output arrays.
void CollectConnected_bac450(
    const ConstraintArray_bac450* a_in,
    void*                         a_entity,
    PtrArray_bac450*              a_outEntities,
    ConstraintArray_bac450*       a_outConstraints)
{
    for (std::int32_t i = 0; i < a_in->size; ++i) {
        Constraint_bac450* constraint = a_in->data[i];
        void*              entityA = constraint->entityA28;
        if (entityA == a_entity || constraint->entityB30 == a_entity) {
            void* other = reinterpret_cast<void*>(
                reinterpret_cast<std::uintptr_t>(constraint->entityB30) ^
                reinterpret_cast<std::uintptr_t>(entityA) ^
                reinterpret_cast<std::uintptr_t>(a_entity));

            if (a_outEntities->size == (a_outEntities->capacityAndFlags & 0x3FFFFFFF)) {
                GrowArray_bac450(&g_heapAlloc_bac450, a_outEntities, static_cast<std::int32_t>(sizeof(void*)));
            }
            a_outEntities->data[a_outEntities->size++] = other;

            if (a_outConstraints->size == (a_outConstraints->capacityAndFlags & 0x3FFFFFFF)) {
                GrowArray_bac450(&g_heapAlloc_bac450, a_outConstraints, static_cast<std::int32_t>(sizeof(Constraint_bac450*)));
            }
            a_outConstraints->data[a_outConstraints->size++] = constraint;
        }
    }
}
