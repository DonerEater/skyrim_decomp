// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x154c600 Function154c600
#include "FreeFunction_154c600.h"

// Writes the fade, color and parameter constants, taking the defaults when there is no object.
void Function154c600(Buffer_154c600* a_buffer, const Object_154c600* a_object, const Defaults_154c600* a_defaults, bool a_enabled)
{
    float* out = a_buffer->data;
    Slots_154c600* slots = g_slots_154c600;

    float* fadeOut = out + slots->fade;
    const Fade_154c600& fade = a_object ? a_object->fade : a_defaults->fade;
    const float amount = 1.0f - fade.w;
    fadeOut[0] = amount * fade.x;
    fadeOut[2] = fade.z;
    fadeOut[3] = amount * fade.y + fade.w;

    float* colorOut = out + slots->color;
    if (a_object) {
        colorOut[0] = a_object->first;
        colorOut[1] = a_object->second;
    } else {
        colorOut[0] = a_defaults->color[0];
        colorOut[1] = a_defaults->color[1];
        colorOut[2] = a_defaults->color[2];
        colorOut[3] = a_defaults->color[3];
    }

    float* paramsOut = out + slots->params;
    paramsOut[0] = g_scale_154c600;
    paramsOut[1] = g_bias_154c600;
    paramsOut[2] = 0.0f;
    paramsOut[3] = a_enabled ? 1.0f : 0.0f;
}
