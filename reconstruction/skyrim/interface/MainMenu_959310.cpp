// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the script types come from skyrim/interface/FxDelegateArgs_94bb30.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x959310 MainMenu::Function959310
// CI hash: 0x959310 ?Function959310@MainMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "MainMenu_959310.h"

// Script callback: appends three objects, each with one text, to the script array that is passed, and answers with
// false twice.
void MainMenu::Function959310(const FxDelegateArgs& a_params)
{
    GFxValue entries(a_params[0]);
    FxResponseArgs<2> response;
    // NOTE: original sets up and releases this scratch array without putting anything in it
    BSScrapArray<void*> scratch;
    GFxValue entry;
    GFxValue name;
    a_params._movieView->CreateObject(&entry);
    a_params._movieView->CreateString(&name, g_string197baf0);
    entry.SetMember(g_string18eecd4, name);
    entries.PushBack(entry);
    a_params._movieView->CreateObject(&entry);
    a_params._movieView->CreateString(&name, g_string197bb08);
    entry.SetMember(g_string18eecd4, name);
    entries.PushBack(entry);
    a_params._movieView->CreateObject(&entry);
    a_params._movieView->CreateString(&name, g_string197bb20);
    entry.SetMember(g_string18eecd4, name);
    entries.PushBack(entry);
    response.Add(GFxValue(false));
    response.Add(GFxValue(false));
    a_params.Respond(response);
}
