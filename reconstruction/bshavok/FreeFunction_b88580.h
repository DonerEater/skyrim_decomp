// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xb884a0 (reconstruction/bshavok/ShapeVector_b884a0.cpp), the same walk with a matrix instead of a vector.
// SPDX-License-Identifier: CC0-1.0
// Transform_b88580, rows, ShapeTransforms_b88580, transforms, SetShapeTransform_b88580, a_shape, a_transform, a_index: GUESS(low)
// ShapeVector_b884a0, ShapeDense_b884a0, ShapeWrapper_b884a0, ReadChildShape_b884a0: from ShapeVector_b884a0.h, labelled there
#pragma once

#include "ShapeVector_b884a0.h"

// Four vectors; the last one is the position.
struct Transform_b88580
{
    __m128 rows[4];  // 00
};
static_assert(sizeof(Transform_b88580) == 0x40, "Transform_b88580 size");

// The kinds of shape that keep a whole transform for each entry. ShapeStride_b884a0 of the merged header is the same shape seen
// from the last row, the position, of its first transform.
struct alignas(16) ShapeTransforms_b88580 : ShapeVector_b884a0
{
    std::uint8_t     unk08[0x28];    // 08
    Transform_b88580 transforms[4];  // 30; guess: the number of entries is not known
};

void SetShapeTransform_b88580(ShapeVector_b884a0* a_shape, const Transform_b88580* a_transform, std::int32_t a_index);
