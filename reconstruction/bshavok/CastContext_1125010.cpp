// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x1125010 CastContext_1125010::Function1125010
// Adapted bodies: none
#include "CastContext_1125010.h"

// Runs a filtered linear cast dispatch between bodyA and a_body and returns the current hit fraction.
float CastContext_1125010::Function1125010(CdBody_1125010* a_body)
{
    Shape_1125010* shapeB = a_body->shape;
    if (shapeB && bodyA != a_body) {
        bool enabled;
        if (*filter->sub.IsCollisionEnabled(&enabled, bodyA, a_body)) {
            const std::uint8_t agentIdx = input.dispatcher->matrix[typeIndex][shapeB->type];
            input.dispatcher->agents[agentIdx].linearCast(bodyA, a_body, &input, output);
        }
    }
    return output->fraction;
}
