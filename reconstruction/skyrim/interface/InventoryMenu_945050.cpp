// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x945050 InventoryMenu::Function945050
// Adapted bodies: none
#include "InventoryMenu_945050.h"

// Calls one function of the menu's movie with the text of a game setting, a one and a no, followed by the values a shared helper adds.
void InventoryMenu::Function945050()
{
    FxResponseArgsList args;
    args.Add(g_textSetting20ad758.data.s);
    args.Add(1.0);
    args.Add(false);
    Function9404e0(&args, nullptr, nullptr);
    FxDelegate::Invoke(uiMovie.get(), g_methodName196f5b8, args);
}
