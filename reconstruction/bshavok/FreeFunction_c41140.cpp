// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc41140 ApplyConstraintValues_c41140
// Adapted bodies: none
#include "FreeFunction_c41140.h"

// Restores serialized 32-bit constraint fields from a_values for type-2 and type-7 constraints.
void ApplyConstraintValues_c41140(const ConstraintArray_c41140& a_constraints, const ValueArray_c41140& a_values)
{
    std::int32_t cursor = 0;
    for (std::int32_t i = 0; i < a_constraints.size; ++i) {
        ConstraintData_c41140* data = a_constraints.items[i]->data18;
        switch (data->GetType()) {
        case 2:
            data->valEC = a_values.values[cursor++];
            data->valE8 = a_values.values[cursor++];
            break;
        case 7:
            data->val14C = a_values.values[cursor++];
            data->val160 = a_values.values[cursor++];
            data->val15C = a_values.values[cursor++];
            data->val138 = a_values.values[cursor++];
            data->val134 = a_values.values[cursor++];
            break;
        default:
            break;
        }
    }
}
