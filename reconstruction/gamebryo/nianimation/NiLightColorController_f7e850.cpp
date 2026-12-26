// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through NiLightDimmerController_f7ef20.h; sibling decompilation code through NiLightColorController_f7e850.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf7e850 NiLightColorController::Update
// CI hash: 0xf7e850 ?Update@NiLightColorController@@UEAAXAEBUNiUpdateData@@@Z
// ClampColor, a_color, value, color, light: GUESS(low)
// Adapted bodies: none
#include "NiLightColorController_f7e850.h"

// Keeps every component between 0 and 1.
inline void ClampColor(NiColor& a_color)
{
    if (a_color.r < 0.0f) {
        a_color.r = 0.0f;
    } else if (a_color.r > 1.0f) {
        a_color.r = 1.0f;
    }
    if (a_color.g < 0.0f) {
        a_color.g = 0.0f;
    } else if (a_color.g > 1.0f) {
        a_color.g = 1.0f;
    }
    if (a_color.b < 0.0f) {
        a_color.b = 0.0f;
    } else if (a_color.b > 1.0f) {
        a_color.b = 1.0f;
    }
}

// Evaluates the interpolator as a colour; the colour that is not animated goes back to the default.
void NiLightColorController::Update(const NiUpdateData& a_data)
{
    if (ShouldSkipUpdate(a_data)) {
        if (!interpolator || !interpolator->AlwaysUpdate()) {
            return;
        }
    }

    if (interpolator) {
        NiPoint3 value;
        value.x = 0.0f;
        value.y = 0.0f;
        value.z = 0.0f;
        if (interpolator->Update3(scaledTime, target, value)) {
            NiColor color;
            color.r = value.x;
            color.g = value.y;
            color.b = value.z;
            ClampColor(color);
            if (target) {
                NiLight* light = NiDynamicCast(target);
                if (GetAmbient()) {
                    light->ambient = color;
                    light->diffuse = g_color331d6f0;
                } else {
                    light->ambient = g_color331d6f0;
                    light->diffuse = color;
                }
            }
        }
    }
}
