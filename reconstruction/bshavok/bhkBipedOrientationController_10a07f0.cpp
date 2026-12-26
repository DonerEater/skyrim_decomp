// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10a07f0 bhkBipedOrientationController_10a07f0::SetHeight
// CI hash: 0x10a07f0 ?SetHeight@bhkBipedOrientationController_10a07f0@@UEAAXPEAUCharacterController10a07f0@@M@Z
// Adapted bodies: none.
#include "bhkBipedOrientationController_10a07f0.h"

// Takes a new height of at most half the full one; zero or less asks for the default height.
void bhkBipedOrientationController_10a07f0::SetHeight(CharacterController10a07f0* a_controller, float a_height)
{
    const float half = a_controller->fullHeight * 0.5f;
    float       height = a_height;
    if (a_height >= half) {
        height = half;
    }
    if (height <= 0.0f) {
        height = a_controller->defaultHeight;
    }
    if (height != a_controller->height) {
        if (a_controller->currentState == CharacterController10a07f0::kState2) {
            a_controller->currentState = a_controller->wantedState;
            a_controller->SelectShape(0);
        }
        a_controller->height = height;
        a_controller->heightState = 2;
    }
}
