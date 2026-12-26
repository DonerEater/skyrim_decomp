// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing in the body was taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141243ea0.cpp:127
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f54b0 FirstPersonState::ProcessButton
// Adapted bodies: none; the cited FirstPersonState::HandleEvent has the same logic with more steps and was read later for comparison
#include "FirstPersonState_8f54b0.h"

// Leaves first person when the player zooms out or when the view button stays down long enough. Releasing the button after a
// short hold shows another target of the camera (guess: the third person view).
void FirstPersonState::ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData)
{
    if (a_event->IsDown() && a_event->QUserEvent() == g_userEvents32048d0->zoomOut) {
        static_cast<PlayerCamera*>(camera)->ForceThirdPerson();
    } else if (a_event->QUserEvent() == g_userEvents32048d0->togglePOV) {
        if (a_event->IsDown()) {
            togglePressed = true;
        }
        if (togglePressed) {
            if (a_event->IsReleased(g_holdDelay20b8650.GetFloat())) {
                static_cast<PlayerCamera*>(camera)->ShowTarget8f8ed0();
            } else if (a_event->IsPressed() && a_event->heldDownSecs >= g_switchDelay20ba0f0.GetFloat()) {
                static_cast<PlayerCamera*>(camera)->ForceThirdPerson();
            }
        }
        if (a_event->IsReleased()) {
            togglePressed = false;
        }
    }
}
