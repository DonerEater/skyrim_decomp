// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1105150 ComputePoseAabb_1105150
// Adapted bodies: none
#include "FreeFunction_1105150.h"

// Computes the axis-aligned bounding box of a pose object and all its derived transforms.
void ComputePoseAabb_1105150(void* a_arg0, void* a_arg1, Aabb_1105150& a_outAabb)
{
    PoseObj_1105150* const obj = GetPoseObj_1105150(a_arg0, a_arg1);
    const Aabb_1105150 empty = { gMaxVec_1105150, gNegMaxVec_1105150 };
    a_outAabb = empty;
    if (obj == nullptr) {
        return;
    }

    a_outAabb.min = _mm_min_ps(a_outAabb.min, obj->originC0);  // include pose origin in minimum bounds
    a_outAabb.max = _mm_max_ps(a_outAabb.max, obj->originC0);  // include pose origin in maximum bounds

    const std::int32_t count = obj->countF8;
    auto* const alloc = static_cast<LifoAllocator_1105150*>(TlsGetValue(gMemoryRouterSlot_1105150));
    const std::int32_t allocBytes = ((count * static_cast<std::int32_t>(sizeof(Transform48_1105150))) + 0x7F) & ~0x7F;
    std::uint8_t* const cur = alloc->cur;
    std::uint8_t* const next = cur + allocBytes;
    Transform48_1105150* buf;
    if (allocBytes <= alloc->slabSize && next <= alloc->end) {
        alloc->cur = next;
        buf = reinterpret_cast<Transform48_1105150*>(cur);
    } else {
        buf = static_cast<Transform48_1105150*>(alloc->AllocateFromNewSlab(allocBytes));
    }

    ComputeTransforms_1105150(obj->countF8, &obj->originC0, obj->dataF0, buf);

    for (std::int32_t i = 0; i < obj->countF8; ++i) {
        a_outAabb.min = _mm_min_ps(a_outAabb.min, buf[i].translation);  // expand minimum bounds with transform position
        a_outAabb.max = _mm_max_ps(a_outAabb.max, buf[i].translation);  // expand maximum bounds with transform position
    }

    auto* const freeAlloc = static_cast<LifoAllocator_1105150*>(TlsGetValue(gMemoryRouterSlot_1105150));
    const std::int32_t alignedBytes = (allocBytes + 0x0F) & ~0x0F;
    auto* const raw = reinterpret_cast<std::uint8_t*>(buf);
    if (allocBytes <= freeAlloc->slabSize && raw + alignedBytes == freeAlloc->cur && freeAlloc->chunkStart != raw) {
        freeAlloc->cur = raw;
    } else {
        freeAlloc->SlowBlockFree(buf, alignedBytes);
    }
}
