// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb884a0 SetShapeVector_b884a0
// Adapted bodies: none
#include "ShapeVector_b884a0.h"

// Unwraps forwarding shape nodes and stores a vector at the indexed slot for supported types.
void SetShapeVector_b884a0(ShapeVector_b884a0* a_shape, const __m128* a_vec, std::int32_t a_index)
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
        case 2:
        case 6:
        case 7:
        case 9:
        case 14:
            static_cast<ShapeStride_b884a0*>(a_shape)->blocks[a_index].vec = *a_vec;
            return;
        case 0:
        case 8:
        case 15:
            static_cast<ShapeDense_b884a0*>(a_shape)->vecs[a_index] = *a_vec;
            return;
        default:
            return;
        }
    }
}
