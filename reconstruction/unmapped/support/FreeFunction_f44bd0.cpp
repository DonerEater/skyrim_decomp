// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf44bd0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf44bd0 Functionf44bd0
// CI hash: 0xf44bd0 ?Functionf44bd0@@YAXAEBUBoxAxes_f44bd0@@HHHQEAMQEBMAEAM3@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_d_f2.cpp:187
// Adapted bodies: Functionf44bd0, from src/f4staging/f4blk_141bf0000_d_f2.cpp (0x141bfd9e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f44bd0.h"

// Sets point[i] and point[j] on the box: when direction[j] times (point[i] minus extent[i]) is at least direction[i] times (point[j] minus extent[j]), point[i] becomes extent[i] and point[j] the place where the line crosses that side, or minus extent[j] when it passes beyond; otherwise the same with i and j exchanged. Also writes the line parameter to parameter, limits point[k] to the range from minus extent[k] to extent[k], and adds the squared distances left outside to distanceSquared.
void Functionf44bd0(const BoxAxes_f44bd0& box, int i, int j, int k, float point[3], const float direction[3], float& parameter, float& distanceSquared)
{
    float deltaI = point[i] - box.extent[i];
    float deltaJ = point[j] - box.extent[j];
    float crossI = direction[j] * deltaI;
    float crossJ = direction[i] * deltaJ;
    if (crossI >= crossJ) {
        point[i] = box.extent[i];
        float opposite = point[j] + box.extent[j];
        float residual = crossI - direction[i] * opposite;
        if (residual >= 0.0f) {
            float lengthSquared = direction[i] * direction[i];
            lengthSquared += direction[j] * direction[j];
            float inverse = 1.0f / lengthSquared;
            distanceSquared += residual * residual * inverse;
            point[j] = -box.extent[j];
            parameter = -(direction[i] * deltaI + direction[j] * opposite) * inverse;
        } else {
            float inverse = 1.0f / direction[i];
            point[j] -= crossI * inverse;
            parameter = -deltaI * inverse;
        }
    } else {
        point[j] = box.extent[j];
        float opposite = point[i] + box.extent[i];
        float residual = crossJ - direction[j] * opposite;
        if (residual >= 0.0f) {
            float lengthSquared = direction[i] * direction[i];
            lengthSquared += direction[j] * direction[j];
            float inverse = 1.0f / lengthSquared;
            distanceSquared += residual * residual * inverse;
            point[i] = -box.extent[i];
            parameter = -(direction[j] * deltaJ + direction[i] * opposite) * inverse;
        } else {
            float inverse = 1.0f / direction[j];
            point[i] -= crossJ * inverse;
            parameter = -deltaJ * inverse;
        }
    }
    if (point[k] < -box.extent[k]) {
        float delta = point[k] + box.extent[k];
        distanceSquared += delta * delta;
        point[k] = -box.extent[k];
    } else if (point[k] > box.extent[k]) {
        float delta = point[k] - box.extent[k];
        distanceSquared += delta * delta;
        point[k] = box.extent[k];
    }
}
