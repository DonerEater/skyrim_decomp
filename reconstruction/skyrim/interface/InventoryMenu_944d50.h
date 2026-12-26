// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the compared body repeats its twin 0x911cb0 in skyrim/interface/ContainerMenu_911cb0.cpp, whose header declares the script and input types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu: EXE_RTTI STANDIN; the function that hands the callback to the script, at 0x943850, is slot 1 of this class
// a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryMenu::Function944d50, press, response: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x911cb0 (skyrim/interface/ContainerMenu_911cb0.cpp)
#pragma once

#include "skyrim/interface/ContainerMenu_911cb0.h"

// Declared again: the merged headers of this class do not declare the callback. The menu's own members are left out.
class InventoryMenu : public IMenu
{
public:
    static void Function944d50(const FxDelegateArgs& a_params);  // compared: 0x944d50
};
