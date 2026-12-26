// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc07140 UpdateConstraint_c07140
// Adapted bodies: none
#include "ConstraintUpdate_c07140.h"

// Updates cached parameter state and invokes the registered constraint callback when present.
void UpdateConstraint_c07140(
    ConstraintUpdate_c07140* a_constraint,
    float                    a_prevValue,
    float                    a_newValue,
    UpdateHolder_c07140*     a_holder)
{
    switch (a_constraint->kind) {
    case 2:
    case 6:
    case 10:
    case 14: {
        UpdateCallback_c07140 fn = a_holder->table->entries[a_constraint->entryIndex].callback;
        if (fn != nullptr) {
            fn(a_constraint, a_constraint->payload30, a_prevValue, a_newValue, a_holder);
        }
        break;
    }
    case 4:
    case 12: {
        void* payload = a_constraint->payload40;
        if (a_prevValue == a_constraint->cachedParam) {
            a_constraint->cachedParam = a_newValue;
        } else {
            a_constraint->cachedParam = -1.0f;
        }
        UpdateCallback_c07140 fn = a_holder->table->entries[a_constraint->entryIndex].callback;
        if (fn != nullptr) {
            fn(a_constraint, payload, a_prevValue, a_newValue, a_holder);
        }
        break;
    }
    default:
        break;
    }
}
