// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// answer, shownName, nameText: GUESS(low)
// 0x95c2c0 MainMenu::Function95c2c0
// CI hash: 0x95c2c0 ?Function95c2c0@MainMenu@@QEAAX_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "MainMenu_95c2c0.h"

// Calls the script function that shows the name of the player's account, with the name that the system utility writes
// when a_signedIn is set and with the undefined value otherwise.
void MainMenu::Function95c2c0(bool a_signedIn)
{
    char nameText[kNameSize];
    FxResponseArgs<1> answer;
    GFxValue shownName;
    if (a_signedIn) {
        BSWin32SystemUtility::GetProcessUtility()->Function15993e0(nameText, kNameSize);
        // The cast picks the assignment of a text; the array alone would be taken for a number.
        shownName = static_cast<const char*>(nameText);
    }
    answer.Add(shownName);
    Function117a9d0(uiMovie, g_string197ba78, answer);
}
