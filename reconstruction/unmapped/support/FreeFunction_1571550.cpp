// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1571550 Function1571550
// Adapted bodies: none
#include "FreeFunction_1571550.h"

// Converts the three float vertex position channels via the global converter and optionally recomputes the bounding sphere.
void Function1571550(Owner_1571550* a_self, Vec3_1571550* a_dst, bool a_computeBound)
{
    const float* const  src = a_self->srcData;
    const std::uint32_t srcStride = static_cast<std::uint32_t>((a_self->flags >> 2) & 0x3Cu);

    g_converter_1571550->Slot15(
        src,
        srcStride,
        &a_dst->x,
        static_cast<std::uint32_t>(sizeof(Vec3_1571550)),
        a_self->vertexCount,
        nullptr);
    g_converter_1571550->Slot15(
        src + 1,
        srcStride,
        &a_dst->y,
        static_cast<std::uint32_t>(sizeof(Vec3_1571550)),
        a_self->vertexCount,
        nullptr);
    g_converter_1571550->Slot15(
        src + 2,
        srcStride,
        &a_dst->z,
        static_cast<std::uint32_t>(sizeof(Vec3_1571550)),
        a_self->vertexCount,
        nullptr);

    if (a_computeBound) {
        a_self->bound.ComputeFromData(a_self->vertexCount, a_dst);
    }
}
