// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x94d7d0 LockpickingMenu::ProcessMouseMove
// CI hash: 0x94d7d0 ?ProcessMouseMove@LockpickingMenu@@UEAA_NPEAVMouseMoveEvent@@@Z
// Adapted bodies: none
#include "LockpickingMenu_94d7d0.h"

// Turns the pick by the sideways mouse move, scaled by the sensitivity and the frame time.
bool LockpickingMenu::ProcessMouseMove(MouseMoveEvent* a_event)
{
    if (!unk11E && a_event->QUserEvent() == g_lockpickEventA3258008) {
        RotatePick94fad0(static_cast<float>(a_event->mouseInputX) * g_mouseSensitivity20baf98 * g_frameTime327560c);
        return true;
    }
    return false;
}
