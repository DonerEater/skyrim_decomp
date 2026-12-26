// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim/interface/IMenu.h and bscore/BSFixedString.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x94d840 LockpickingMenu_94d840::ProcessButton
// Adapted bodies: none.
#include "LockpickingMenu_94d840.h"

// Handles three user events; only the first one is consumed.
bool LockpickingMenu_94d840::ProcessButton(ButtonEvent_94d840* a_event)
{
    if (a_event->QUserEvent().value == g_lockpickEventB3258010.value) {
        Function9502f0(a_event->value);
        return true;
    }
    if (a_event->QUserEvent().value == g_lockpickEventC3258028.value && g_unk_20bb0d0) {
        if (a_event->IsDown()) {
            unkF4 = true;
        } else if (a_event->IsUp()) {
            unkF4 = false;
            pickBreakSeconds = 0.0f;
            unk0F8 = pickAngle;
        }
    } else if (a_event->QUserEvent().value == g_lockpickEventD3258030.value) {
        if (a_event->IsDown()) {
            unkF5 = true;
        } else if (a_event->IsUp()) {
            unkF5 = false;
            Function9502f0(0.0f);
            unkEC = 0;
            unkF0 = 0;
        }
    }
    return false;
}
