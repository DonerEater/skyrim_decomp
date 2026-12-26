// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7c6be0 Function7c6be0
#include "FreeFunction_7c6be0.h"

// Writes the scaled source value; when notifying, reports a one-degree threshold crossing and copies it back.
void Function7c6be0(Value_7c6be0* current, void* unused, bool notify, Actor_7c6be0* actor, Value_7c6be0* result)
{
    if (IsSkipped_7c6be0(actor)) {
        *result = *current;
        return;
    }
    result->real = actor->source.Value() * kNegativeRadToDeg_7c6be0;
    float before = fabsf(current->real) * kDegToRad_7c6be0;
    float after = fabsf(result->real) * kDegToRad_7c6be0;
    if (notify) {
        std::int32_t code;
        if (before >= kDegToRad_7c6be0 && after < kDegToRad_7c6be0) {
            code = 0x65;
            if (actor->listener) {
                Notify_7c6be0(actor->listener, &code);
            }
        } else if (before < kDegToRad_7c6be0 && after >= kDegToRad_7c6be0) {
            code = 0x63 + (result->real > 0.0f);
            if (actor->listener) {
                Notify_7c6be0(actor->listener, &code);
            }
        }
        *current = *result;
    }
}
