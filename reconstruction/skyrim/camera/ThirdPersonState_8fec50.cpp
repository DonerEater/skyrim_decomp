// Source exposure: mixed (the pinned image listing; the merged body of ThirdPersonState::Update, which has this step inlined; through the included headers, community headers).
// Code origin: original reconstruction from the pinned image listing; the statements follow the merged ThirdPersonState_8fd590.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fec50 ThirdPersonState_8fec50::ApplyZoomInput
// CI hash: 0x8fec50 ?ApplyZoomInput@ThirdPersonState_8fec50@@QEAAXAEBUNiPoint2@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "ThirdPersonState_8fec50.h"

// The second component of the input zooms, the first turns. The zoom stays between the minimum and 1.
void ThirdPersonState_8fec50::ApplyZoomInput(const NiPoint2& a_input)
{
    // zoom, minimum, clamped: GUESS(low)
    if (g_playerControls->data.fovSlideMode || toggleAnimCam) {
        const float zoom = targetZoomOffset - g_zoomInputScale * a_input.y;
        targetZoomOffset = zoom;
        const float minimum = g_zoomMinimum;
        float clamped = 1.0F;
        if (zoom > clamped) {
            targetZoomOffset = 1.0F;
        } else {
            clamped = zoom;
            if (!(zoom >= minimum)) {
                targetZoomOffset = minimum;
                clamped = minimum;
            }
        }
        zoomDelta += fabsf(clamped - currentZoomOffset);
        currentZoomOffset = clamped;
        freeRotation.x -= g_rotationInputScale * a_input.x * g_rotationSensitivity;
    }
}
