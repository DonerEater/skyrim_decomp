// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the merged unit Console_909ad0; the Fallout 4 sibling decompilation, named by the origin check only; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; the string and processor classes follow the merged unit Console_909ad0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x975190 SleepWaitMenu::Accept
// CI hash: 0x975190 ?Accept@SleepWaitMenu@@UEAAXPEAVCallbackProcessor@@@Z
// 0x92cb20 FavoritesMenu::Accept
// CI hash: 0x92cb20 ?Accept@FavoritesMenu@@UEAAXPEAVCallbackProcessor@@@Z
// Adapted bodies: none known; the header lists the resemblance the origin check reports.
#include "SleepWaitMenu_975190.h"

// Registers the functions the movie of this menu calls.
void SleepWaitMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_okName1b5a298, OnOK);
    a_processor->Process(g_cancelName1b544bc, Function975370);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
}

// Registers the functions the movie of this menu calls.
void FavoritesMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_fadeDoneName1974a38, FadeDone);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_itemSelectName196f4c0, OnSetEquipHand);
}
