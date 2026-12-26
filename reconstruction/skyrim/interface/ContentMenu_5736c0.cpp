// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the ContentMenu stand-in follows skyrim/interface/ContentMenu_572d50.h of pull request 4687 at bab1302e4c (same contributor, MIT); names as labelled in the header
// Adapted bodies: none; only declarations were taken from that unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5736c0 ContentMenu::Function5736c0
// CI hash: 0x5736c0 ?Function5736c0@ContentMenu@@QEAAX_N@Z
// argument: GUESS(low)
#include "ContentMenu_5736c0.h"

// Stores the answer of the online services in a member of the menu's script object. Then calls one function of that
// object without arguments if a_newAccount is set, or another one with the text of the setting if it is not.
void ContentMenu::Function5736c0(bool a_newAccount)
{
    unk68.SetMember(g_string18eed18, GFxValue(g_platform31e0138->Function1253660()));
    if (a_newAccount) {
        unk68.Invoke(g_string18eed30, nullptr, nullptr, 0);
    } else {
        GFxValue argument(g_setting20b4248.data.s);
        unk68.Invoke(g_string18eed48, nullptr, &argument, 1);
    }
}
