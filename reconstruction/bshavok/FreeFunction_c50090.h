// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackedTransform_c50090, Vec4Array_c50090, UnpackTransforms_c50090, tx, ty, tz, tw, rx, ry, rz, rw, sx, sy, sz, sw, data, a_src, a_stride, a_count, a_startRow, a_colOffset, a_outTrans, a_outRot, a_outScale: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct PackedTransform_c50090
{
    float tx, ty, tz, tw;  // 0x00
    float rx, ry, rz, rw;  // 0x10
    float sx, sy, sz, sw;  // 0x20
};
static_assert(sizeof(PackedTransform_c50090) == 0x30, "PackedTransform_c50090 size");

struct Vec4Array_c50090
{
    __m128* data;  // 0x00
};

// Unpacks strided scalar transforms into separate aligned translation, rotation, and scale arrays.
void UnpackTransforms_c50090(const PackedTransform_c50090* a_src, std::int32_t a_stride, std::int32_t a_count,
    std::int32_t a_startRow, std::int32_t a_colOffset, Vec4Array_c50090* a_outTrans, Vec4Array_c50090* a_outRot,
    Vec4Array_c50090* a_outScale);
