// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingMenu, CraftingSubMenus, CraftingSubMenus::CraftingSubMenu: EXE_RTTI
// CraftingMenu::subMenu, ControlMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); names of the callees
// ControlMap::RestoreStoredControls, g_controlMap, g_blurManager, kModeName196f478, a_modeName, a_ptr, operator delete: GUESS(low)
// The class of 0x91d350 comes from the run-time type information of the function table that holds its address, in slot 00.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"
#include "skyrim/interface/IMenu.h"

// The game's input bindings and which controls are on.
class ControlMap
{
public:
    // Named for its likely purpose; the body is not reconstructed here.
    void RestoreStoredControls();  // external: 0xcefb50
};

class UIBlurManager
{
public:
    void DecrementBlurCount();  // external: 0x98caa0
};

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // external: 0x9350a0
}

extern ControlMap* g_controlMap;       // external: 0x31a5690
extern UIBlurManager* g_blurManager;   // external: 0x3230018
extern const char kModeName196f478[];  // constant text in the image, not copied here

namespace CraftingSubMenus
{
    // The panel for one kind of crafting. It is reference counted, and the menu's delegate knows it as a handler.
    class CraftingSubMenu : public FxDelegateHandler
    {
    };
}

class CraftingMenu : public IMenu
{
public:
    ~CraftingMenu() override;  // 00; compared as its deleting destructor: 0x91d350

    // Menus go back to the Scaleform heap.
    static void operator delete(void* a_ptr)
    {
        g_globalHeap->Free(a_ptr);
    }

    GPtr<CraftingSubMenus::CraftingSubMenu> subMenu;  // 30
};
static_assert(sizeof(CraftingMenu) == 0x38, "CraftingMenu size");
