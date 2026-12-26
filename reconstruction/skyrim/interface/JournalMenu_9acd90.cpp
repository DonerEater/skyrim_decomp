// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script types come from skyrim/interface/ContainerMenu_911cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons of the stick position with zero have no unordered-result check.
// 0x9acd90 JournalMenu::ProcessThumbstick
// CI hash: 0x9acd90 ?ProcessThumbstick@JournalMenu@@UEAA_NPEAVThumbstickEvent@@@Z
// Adapted bodies: none
#include "JournalMenu_9acd90.h"

// Passes the position of a stick to the menu's movie, at most once per delay from a game setting. A stick at rest clears
// the time of the last call, so that the next movement goes through at once. Does nothing unless the device manager's
// check succeeds. Always returns true.
bool JournalMenu::ProcessThumbstick(ThumbstickEvent* a_event)
{
    if (g_inputDeviceManager3204b30->Functioncf97b0()) {
        if (a_event->GetX() == 0.0f && a_event->GetY() == 0.0f) {
            unkD0 = 0;
        } else if (GetTickCount() - unkD0 > g_delay20bc9b0) {
            FxResponseArgs<2> args;
            args.Add(GFxValue(a_event->GetX()));
            args.Add(GFxValue(a_event->GetY()));
            Function117a9d0(uiMovie._ptr, kMethodName18f4c38, args);
            unkD0 = GetTickCount();
        }
    }
    return true;
}
