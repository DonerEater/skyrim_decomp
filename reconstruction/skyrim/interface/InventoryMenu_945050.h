// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
// From the included headers, labelled there: GMemoryHeap, g_globalHeap (bsscaleform/GMemoryHeap.h); Setting (skyrim_shared/forms/Setting_692eb0.h); IMenu, GFxValue, FxResponseArgsList, FxDelegate (skyrim/interface/IMenu_945050.h)
// InventoryMenu, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InventoryMenu::Function945050, Function9404e0, a_unk1, a_unk2, g_textSetting20ad758, g_methodName196f5b8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

// guess: adds more values to the list; the menu passes nothing for the other two.
void Function9404e0(FxResponseArgsList* a_args, void* a_unk1, void* a_unk2);  // callee at 0x9404e0

extern Setting     g_textSetting20ad758;   // data at 0x20ad758
extern const char  g_methodName196f5b8[];  // rva: 0x196f5b8

// Partial view: the inventory menu.
class InventoryMenu : public IMenu
{
public:
    void Function945050();  // compared: 0x945050
};
