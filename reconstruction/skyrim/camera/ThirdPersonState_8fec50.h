// Source exposure: mixed (the pinned image listing; the merged body of ThirdPersonState::Update, which has this step inlined; through the included headers, community headers).
// Code origin: original reconstruction from the pinned image listing; the statements follow the merged ThirdPersonState_8fd590.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState_8fec50, ApplyZoomInput, a_input: GUESS(low)
// ThirdPersonState, NiPoint2, g_playerControls, g_zoomInputScale, g_zoomMinimum, g_rotationInputScale, g_rotationSensitivity: from ThirdPersonState_8fd590.h, labelled there
#pragma once

#include "ThirdPersonState_8fd590.h"

// The included declaration of ThirdPersonState lacks this function, so this class adds it.
class ThirdPersonState_8fec50 : public ThirdPersonState
{
public:
    // Zooms and turns the camera by the input while the field of view slides or the animated camera is on.
    void ApplyZoomInput(const NiPoint2& a_input);  // compared: 0x8fec50
};
