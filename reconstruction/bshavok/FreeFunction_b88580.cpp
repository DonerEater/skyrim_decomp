// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged 0xb884a0 (reconstruction/bshavok/ShapeVector_b884a0.cpp), the same walk with a matrix instead of a vector.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb88580 SetShapeTransform_b88580
// CI hash: 0xb88580 ?SetShapeTransform_b88580@@YAXPEAUShapeVector_b884a0@@PEBUTransform_b88580@@H@Z
// StoreTransform_b88580, StorePosition_b88580: GUESS(low)
// Adapted bodies: SetShapeTransform_b88580, from SetShapeVector_b884a0 in reconstruction/bshavok/ShapeVector_b884a0.cpp
#include "FreeFunction_b88580.h"

namespace
{
    // For the kinds that keep whole transforms.
    inline void StoreTransform_b88580(ShapeVector_b884a0* a_shape, const Transform_b88580& a_transform, std::int32_t a_index)
    {
        static_cast<ShapeTransforms_b88580*>(a_shape)->transforms[a_index] = a_transform;
    }

    // For the kinds that keep positions only.
    inline void StorePosition_b88580(ShapeVector_b884a0* a_shape, const Transform_b88580& a_transform, std::int32_t a_index)
    {
        static_cast<ShapeDense_b884a0*>(a_shape)->vecs[a_index] = a_transform.rows[3];
    }
}

// Goes through the shapes that only hold another one, then stores the transform under the index. The kinds that keep a
// position alone get just that. The kinds are numbers here, as
// their classes are not known. guess: each kind had a step of its own, which the separate cases stand for.
void SetShapeTransform_b88580(ShapeVector_b884a0* a_shape, const Transform_b88580* a_transform, std::int32_t a_index)
{
    for (;;) {
        switch (a_shape->GetType()) {
        case 12:
            a_shape = static_cast<ShapeWrapper_b884a0*>(a_shape)->child;
            break;
        case 13:
            a_shape = ReadChildShape_b884a0(a_shape);
            break;
        case 1:
            StoreTransform_b88580(a_shape, *a_transform, a_index);
            return;
        case 2:
            StoreTransform_b88580(a_shape, *a_transform, a_index);
            return;
        case 6:
            StoreTransform_b88580(a_shape, *a_transform, a_index);
            return;
        case 7:
            StoreTransform_b88580(a_shape, *a_transform, a_index);
            return;
        case 9:
            StoreTransform_b88580(a_shape, *a_transform, a_index);
            return;
        case 14:
            StoreTransform_b88580(a_shape, *a_transform, a_index);
            return;
        case 0:
            StorePosition_b88580(a_shape, *a_transform, a_index);
            return;
        case 8:
            StorePosition_b88580(a_shape, *a_transform, a_index);
            return;
        case 15:
            StorePosition_b88580(a_shape, *a_transform, a_index);
            return;
        default:
            return;
        }
    }
}
