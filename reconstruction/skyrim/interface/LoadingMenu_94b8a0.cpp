// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script types come from skyrim/interface/ContainerMenu_911cb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94b8a0 LoadingMenu::Function94b8a0
// CI hash: 0x94b8a0 ?Function94b8a0@LoadingMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "LoadingMenu_94b8a0.h"

// Script callback: picks the next loading screen and answers with its text, or with no text while unk50 is set. A screen
// chosen beforehand goes first; otherwise one is drawn from the list and taken out of it. While unk70 is set, only that
// many screens at the front of the list take part in the draw.
void LoadingMenu::Function94b8a0(const FxDelegateArgs& a_params)
{
    // NOTE: original uses the menu without a null check
    LoadingMenu* const menu = static_cast<LoadingMenu*>(a_params.GetHandler());
    FxResponseArgs<1> response;
    if (menu->loadScreen) {
        if (!menu->unk50) {
            response.Add(GFxValue(menu->loadScreen->Function3416b0()));
        }
        menu->loadScreen = nullptr;
        menu->unk70 = 0;
    } else if (menu->loadScreens.size) {
        const std::uint32_t pick = Function1b53a0(menu->unk70 ? menu->unk70 : menu->loadScreens.size);
        if (!menu->unk50) {
            response.Add(GFxValue(menu->loadScreens[pick]->Function3416b0()));
        }
        BSTArrayEraseOrdered3::Op94cd60(&menu->loadScreens, pick, 1);
        if (menu->unk70) {
            if (g_flag20baf28) {
                --menu->unk70;
            } else {
                menu->unk70 = 0;
            }
        }
    }
    a_params.Respond(response);
}
