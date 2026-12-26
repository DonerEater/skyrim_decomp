// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the classes and their members are declarations from CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91c1f0 CraftingSubMenus::CraftingSubMenu::~CraftingSubMenu
// CI hash: 0x91c1f0 ??1CraftingSubMenu@CraftingSubMenus@@UEAA@XZ
// Adapted bodies: none
#include "CraftingSubMenu_91c1f0.h"

// Deletes the item card and the value at 030, calls the 3D manager's function once if its member at 034 is not
// zero, and stops listening to furniture events; the members are released afterwards.
CraftingSubMenus::CraftingSubMenu::~CraftingSubMenu()
{
    delete itemCard;
    delete unk030;
    if (g_inventory3DManager->unk034) {
        g_inventory3DManager->Function93dba0();
    }
    GetScriptEventSourceHolder()->furnitureEvents.RemoveEventSink(this);
}
