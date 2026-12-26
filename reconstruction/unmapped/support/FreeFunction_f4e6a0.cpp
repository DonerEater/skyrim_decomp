// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionf4e6a0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf4e6a0 Functionf4e6a0
// CI hash: 0xf4e6a0 ?Functionf4e6a0@@YAHAEBURayBox_f4e6a0@@AEBUBoxVector_f4e6a0@@1AEAMAEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:213
// Adapted bodies: Functionf4e6a0, from src/f4staging/f4blk_141c00000_b_f2.cpp (0x141c0bdf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f4e6a0.h"

// Casts a ray against an oriented box; on a hit writes the distance and the face normal turned against the ray and returns 1, else returns 0.
int Functionf4e6a0(const RayBox_f4e6a0& box, const BoxVector_f4e6a0& origin, const BoxVector_f4e6a0& direction, float& distance, BoxVector_f4e6a0& normal)
{
    float entry = -FLT_MAX;
    float exit = FLT_MAX;
    int entryAxis = -1;
    int exitAxis = -1;
    float halfSize[3] = {fabsf(box.world.extent.x), fabsf(box.world.extent.y), fabsf(box.world.extent.z)};
    const BoxVector_f4e6a0 offset = {box.world.center.x - origin.x, box.world.center.y - origin.y, box.world.center.z - origin.z};
    for (int i = 0; i < 3; ++i) {
        const BoxVector_f4e6a0& axis = box.world.axis[i];
        float projected = axis.x * offset.x + axis.y * offset.y + axis.z * offset.z;
        float slope = axis.x * direction.x + axis.y * direction.y + axis.z * direction.z;
        if (fabsf(slope) > 1e-7f) {
            float inverse = 1.0f / slope;
            float nearTime = (projected + halfSize[i]) * inverse;
            float farTime = (projected - halfSize[i]) * inverse;
            if (nearTime > farTime) {
                float swap = nearTime;
                nearTime = farTime;
                farTime = swap;
            }
            if (nearTime > entry) {
                entry = nearTime;
                entryAxis = i;
            }
            if (farTime < exit) {
                exit = farTime;
                exitAxis = i;
            }
            if (entry > exit || exit < 0.0f) {
                return 0;
            }
        } else if (fabsf(projected) > halfSize[i]) {
            return 0;
        }
    }
    const BoxVector_f4e6a0* axes = box.world.axis;
    if (entry > 0.0f) {
        distance = entry;
        normal = axes[entryAxis];
    } else {
        distance = exit;
        if (exitAxis == -1) {
            return 0;
        }
        normal = axes[exitAxis];
    }
    if (normal.x * direction.x + normal.y * direction.y + normal.z * direction.z > 0.0f) {
        normal.x = -normal.x;
        normal.y = -normal.y;
        normal.z = -normal.z;
    }
    return 1;
}
