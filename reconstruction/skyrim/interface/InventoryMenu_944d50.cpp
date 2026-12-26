// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the compared body repeats its twin 0x911cb0 in skyrim/interface/ContainerMenu_911cb0.cpp, whose header declares the script and input types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x944d50 InventoryMenu::Function944d50
// CI hash: 0x944d50 ?Function944d50@InventoryMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: the compared body, from its twin 0x911cb0 (skyrim/interface/ContainerMenu_911cb0.cpp)
#include "InventoryMenu_944d50.h"

// Script callback: treats the mouse button that the script passes as pressed. When the player's key settings bind it to
// equipping a hand, answers with the number of that hand and the value false; otherwise it sends no answer.
void InventoryMenu::Function944d50(const FxDelegateArgs& a_params)
{
    ButtonEvent press;
    press.Functioncfb060(kMouseDevice, static_cast<std::int32_t>(a_params[0]._value.number), 1.0f, 0.0f);
    g_controlMap31a5690->Functioncef3b0(&press);
    if (press.userEvent == g_userEvents32048d0->leftEquip || press.userEvent == g_userEvents32048d0->rightEquip) {
        FxResponseArgs<2> response;
        if (press.userEvent == g_userEvents32048d0->rightEquip) {
            response.Add(GFxValue(kRightHandPick));
        } else if (press.userEvent == g_userEvents32048d0->leftEquip) {
            response.Add(GFxValue(kLeftHandPick));
        }
        response.Add(GFxValue(false));
        a_params.Respond(response);
    }
}
