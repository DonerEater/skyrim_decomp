// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1576be0 BSLight::UpdateLuminance
// CI hash: 0x1576be0 ?UpdateLuminance@BSLight@@QEAAXPEBVNiAVObject@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "BSLight_1576be0.h"

#include <cmath>

// Keeps a value between two others.
inline float Limit(float a_value, float a_minimum, float a_maximum)
{
    const float raised = a_value > a_minimum ? a_value : a_minimum;
    return raised < a_maximum ? raised : a_maximum;
}

// Gives the largest part of a color.
inline float GetLargest(const NiColor& a_color)
{
    const float largest = a_color.blue > a_color.green ? a_color.blue : a_color.green;
    return largest > a_color.red ? largest : a_color.red;
}

// Sets how bright the light is at an object, by its own largest color part. Only a point light gets weaker with the distance.
void BSLight::UpdateLuminance(const NiAVObject* a_object)
{
    const float radius = light->radius;
    luminance = 1.0f;
    if (pointLight) {
        const float x = a_object->position.x - light->position.x;
        const float y = a_object->position.y - light->position.y;
        const float z = a_object->position.z - light->position.z;
        const float    distance = std::sqrt(x * x + y * y + z * z);
        const float    fraction = Limit(distance * (1.0f / radius), 0.0f, 1.0f);
        luminance = 1.0f - fraction * fraction;
    }
    luminance *= GetLargest(light->diffuse);
}
