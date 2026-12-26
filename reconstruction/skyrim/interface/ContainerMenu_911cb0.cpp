// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the value copy and the argument list follow skyrim/interface/FreeFunction_991670.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x911cb0 ContainerMenu::Function911cb0
// CI hash: 0x911cb0 ?Function911cb0@ContainerMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: AssignValue, FxResponseArgsBase and FxResponseArgs follow GFxValue::operator= and the argument list of skyrim/interface/FreeFunction_991670.h of pull request 4577 at 5a0fb00bf7 (same contributor, MIT), whose argument list follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h (MIT); the FxDelegateArgs getters follow src/RE/F/FxDelegateArgs.cpp:28 and 34 of the same revision (MIT)
#include "ContainerMenu_911cb0.h"

// Script callback: treats the mouse button that the script passes as pressed. When the player's key settings bind it to
// equipping a hand, answers with the number of that hand and the value false; otherwise it sends no answer.
void ContainerMenu::Function911cb0(const FxDelegateArgs& a_params)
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
