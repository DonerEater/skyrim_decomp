// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9a110 MouseSpringAction_b9a110::Clone
// Adapted bodies: none
#include "MouseSpringAction_b9a110.h"

// Clones the action onto a single replacement entity when no phantoms are given.
MouseSpringAction_b9a110* MouseSpringAction_b9a110::Clone(const PtrArray_b9a110& a_newEntities, const PtrArray_b9a110& a_newPhantoms) const
{
    if (a_newEntities.size != 1) {
        return nullptr;
    }
    if (a_newPhantoms.size != 0) {
        return nullptr;
    }

    auto* cloned = new MouseSpringAction_b9a110(a_newEntities.data[0]);
    cloned->pivotInA = pivotInA;
    cloned->positionInW = positionInW;
    cloned->springDamping = springDamping;
    cloned->springElasticity = springElasticity;
    cloned->maxForce = maxForce;
    cloned->objectDamping = objectDamping;
    cloned->userData = userData;
    cloned->unk70 = unk70;

    const std::int32_t cap = static_cast<std::int32_t>(cloned->listeners.capacityAndFlags & 0x3FFFFFFFU);
    if (cap < listeners.size) {
        if ((cloned->listeners.capacityAndFlags & 0x80000000U) == 0) {
            GetAllocator_b9a110().BufFree(cloned->listeners.data, cap * 8);
        }
        std::int32_t reqBytes = listeners.size * 8;
        cloned->listeners.data = static_cast<void**>(GetAllocator_b9a110().BufAlloc(reqBytes));
        cloned->listeners.capacityAndFlags = static_cast<std::uint32_t>(reqBytes / 8);
    }
    const std::int32_t count = listeners.size;
    void** dst = cloned->listeners.data;
    cloned->listeners.size = count;
    void* const* src = listeners.data;
    for (std::int32_t i = 0; i < count; ++i) {
        dst[i] = src[i];
    }

    return cloned;
}
