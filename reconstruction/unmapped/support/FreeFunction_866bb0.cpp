// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x866bb0 Function866bb0
#include "FreeFunction_866bb0.h"

// Clears the status and returns the heading offset to a target, folded at half a turn.
float Function866bb0(Object_866bb0* source, Object_866bb0* target, std::uint32_t& status)
{
    status = 0;
    if (source && target && source->unk160) {
        Point_866bb0 direction = target->position - source->position;
        Normalize_866bb0(direction);
        float angle = HeadingOf_866bb0(direction) - source->vtable->getHeading(source, false);
        if (angle != 0.0f) {
            if (angle < 0.0f) {
                if (angle <= -3.14159274f) {
                    angle += 6.28318548f;
                }
            } else if (angle > 3.14159274f) {
                angle = 6.28318548f - angle;
            }
        }
        return angle;
    }
    return 0.0f;
}
