// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the shape follows the merged units skyrim/interface/BarterMenu_904bb0.cpp and GiftMenu_930f20.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x946460 InventoryMenu::`scalar deleting destructor'
// CI hash: 0x946460 ??_GInventoryMenu@@UEAAPEAXI@Z
// Adapted bodies: InventoryMenu::~InventoryMenu, after GiftMenu::~GiftMenu in the merged unit skyrim/interface/GiftMenu_930f20.cpp
#include "InventoryMenu_946460.h"

// Lowers the blur count, leaves the menu's interface mode and its three input contexts, and tells the object at 0x219e5e8.
InventoryMenu::~InventoryMenu()
{
    g_global3230018->DecrementBlurCount();
    SendHUDMessage::PopHUDMode(kModeName196f478);
    g_controlMap31a5690->PopInputContext(UserEvents::kInventory);
    g_controlMap31a5690->PopInputContext(UserEvents::kItemMenu);
    g_controlMap31a5690->PopInputContext(UserEvents::kMenuMode);
    g_219e5e8->Function197870(true);
}
