// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape of the class and its event source follow the merged skyrim/interface/IMenu.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9854a0 TrainingMenu::~TrainingMenu
// CI hash: 0x9854a0 ??1TrainingMenu@@UEAA@XZ
// Adapted bodies: none
#include "TrainingMenu_9854a0.h"

// Ends the HUD mode the menu ran in and stops listening for menus opening and closing. The script values and the
// reference to the trainer are then released with the members.
TrainingMenu::~TrainingMenu()
{
    SendHUDMessage::PopHUDMode(kModeName19811c8);
    // NOTE: original uses the event source holder without a null check
    g_eventSourceHolder219e5c0->source.Remove(this);
}
