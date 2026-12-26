// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x75d8a0 Function75d8a0
#include "FreeFunction_75d8a0.h"

// Checks whether the target reference or world position passes location and worldspace validity tests.
bool Function75d8a0(Obj_75d8a0* a_fallbackRef, Obj_75d8a0* a_ref, const Vec3_75d8a0* a_pos)
{
    bool                result = true;
    Obj_75d8a0* const   target = a_ref == nullptr ? a_fallbackRef : a_ref;
    World_75d8a0* const world = GetWorldSpace_75d8a0(target);
    const Vec3_75d8a0* const srcPos = a_ref != nullptr ? &a_ref->pos54 : a_pos;
    Vec3_75d8a0         pos{ srcPos->x, srcPos->y, srcPos->z };
    DefaultObj_75d8a0* const defaultObj = GetDefaultObject_75d8a0(0x15C);
    Location_75d8a0* const   location =
        world != nullptr ? GetLocationFromPosition_75d8a0(world, &pos) : nullptr;

    if (a_ref == nullptr) {
        if (g_zeroVec_75d8a0.x == a_pos->x &&
            g_zeroVec_75d8a0.y == a_pos->y &&
            g_zeroVec_75d8a0.z == a_pos->z) {
            result = false;
        }
    } else if (CheckRef_75d8a0(a_ref)) {
        result = false;
    }

    if (result && defaultObj != nullptr && CheckLocation_75d8a0(defaultObj, location) >= 0) {
        result = false;
    }

    if (result && world != nullptr && !CheckWorldPos_75d8a0(world, &pos)) {
        result = false;
    }

    return result;
}
