// Source exposure: mixed (the pinned image listing and RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x580ad0 MarketplaceMenu::InputHandler::InputHandler
// CI hash: 0x580ad0 ??0InputHandler@MarketplaceMenu@@QEAA@PEAV1@@Z
// Adapted bodies: none.
#include "MarketplaceMenu_580ad0.h"

// Keeps the menu, sets both flags and starts with an empty list; the value at 0x18 is not set here.
MarketplaceMenu::InputHandler::InputHandler(MarketplaceMenu* a_menu) :
    menu(a_menu)
{
    registered = true;
    unk0D = true;
}
