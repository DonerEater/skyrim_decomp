// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the inline constructor in the merged unit unmapped/support/CraftingMenu_921c80.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x916040 CraftingMenu::CraftingMenu
// CI hash: 0x916040 ??0CraftingMenu@@QEAA@XZ
// Adapted bodies: CraftingMenu::CraftingMenu, after the inline constructor in the merged unit unmapped/support/CraftingMenu_921c80.h
#include "CraftingMenu_916040.h"

// Loads the crafting movie, sets the menu's flags and context, stores the current controls, turns four kinds of control off and raises the blur count.
CraftingMenu::CraftingMenu()
{
    menuFlags = kUsesMenuContext | kDisablePauseMenu | kUpdateUsesCursor | kInventoryItemMenu | kDontHideCursorWhenTopmost;
    g_scaleformManager369b060->LoadMovie(this, uiMovie, g_movieName1974138, ScaleModeType::kExactFit, 0.0f);
    depthPriority = 0;
    inputContext = kItemMenu;
    SendHUDMessage::PushHUDMode(kModeName196f478);
    g_controlMap31a5690->StoreControls();
    g_controlMap31a5690->ToggleControls(UEFlag::kVATS, false, false);
    g_controlMap31a5690->ToggleControls(UEFlag::kLooking, false, false);
    g_controlMap31a5690->ToggleControls(UEFlag::kPOVSwitch, false, false);
    g_controlMap31a5690->ToggleControls(UEFlag::kWheelZoom, false, false);
    g_global3230018->IncrementBlurCount();
}
