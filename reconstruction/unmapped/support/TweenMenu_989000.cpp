// Source exposure: mixed (CrashLogger PDB names through DialogueMenu_92bbe0.h and BSTArray_73c7e0.h; the image's run-time type information; community headers; the pinned image listing; DialogueMenu_92bbe0.h and BSTArray_73c7e0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x92bbe0 (reconstruction/unmapped/support/DialogueMenu_92bbe0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x989000 TweenMenu::CreateMenu
// CI hash: 0x989000 ?CreateMenu@TweenMenu@@SAPEAUDialogueIMenuBase@@XZ
// Adapted bodies: TweenMenu::CreateMenu and TweenMenu::TweenMenu, adapted from 0x92bbe0 as above
#include "TweenMenu_989000.h"

// Creates the menu under the menu memory context.
DialogueIMenuBase* TweenMenu::CreateMenu()
{
    DialogueMemCtxGuard guard(0x46);
    return new TweenMenu();
}
