// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the order of the calls was also compared with the merged unit unmapped/support/CraftingMenu_921c80.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CraftingMenu::CraftingMenu, after the inline constructor in the merged unit unmapped/support/CraftingMenu_921c80.h
// CraftingMenu: EXE_RTTI STANDIN; CrashLogger names the constructor
// CraftingMenu::CraftingMenu, BSScaleformManager, BSScaleformManager::LoadMovie, ScaleModeType, SendHUDMessage, SendHUDMessage::PushHUDMode, ControlMap, ControlMap::StoreControls, ControlMap::ToggleControls, UIBlurManager, UIBlurManager::IncrementBlurCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; names of the callees
// CraftingSubMenus, CraftingSubMenus::CraftingSubMenu, subMenu, ScaleModeType::kExactFit, UI_MENU_FLAGS, kUsesMenuContext, kDisablePauseMenu, kUpdateUsesCursor, kInventoryItemMenu, kDontHideCursorWhenTopmost, kItemMenu, UserEvents, UserEvents::USER_EVENT_FLAG, UEFlag, kLooking, kPOVSwitch, kWheelZoom, kVATS, a_flags, a_enable, a_menu, a_fileName, a_mode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// CraftingMenu::~CraftingMenu, a_view, a_alpha, a_modeName, a_arg3, g_scaleformManager369b060, g_controlMap31a5690, g_global3230018, g_movieName1974138, kModeName196f478: GUESS(low)
// IMenu, GPtr, GRefCountBase, GFxMovieView, INPUT_CONTEXT_ID: from skyrim/interface/IMenu.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "IMenu.h"

// Only the flags the constructor sets.
enum UI_MENU_FLAGS : std::uint32_t
{
    kUsesMenuContext = 1 << 3,
    kDisablePauseMenu = 1 << 7,
    kUpdateUsesCursor = 1 << 10,
    kInventoryItemMenu = 1 << 13,
    kDontHideCursorWhenTopmost = 1 << 14
};

// The input context of item menus; the enumeration in IMenu.h leaves it out.
constexpr INPUT_CONTEXT_ID kItemMenu = static_cast<INPUT_CONTEXT_ID>(3);

enum class ScaleModeType : std::uint32_t
{
    kExactFit = 2,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_view, const char* a_fileName, ScaleModeType a_mode, float a_alpha);  // callee at 0x116fda0
};

struct UserEvents
{
    enum class USER_EVENT_FLAG
    {
        kLooking = 1 << 1,
        kPOVSwitch = 1 << 5,
        kWheelZoom = 1 << 9,
        kVATS = 1 << 11
    };
};

using UEFlag = UserEvents::USER_EVENT_FLAG;

class ControlMap
{
public:
    void StoreControls();                                             // callee at 0xcefb30
    void ToggleControls(UEFlag a_flags, bool a_enable, bool a_arg3);  // callee at 0xcefaa0
};

class UIBlurManager
{
public:
    void IncrementBlurCount();  // callee at 0x98ca60
};

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_modeName);  // callee at 0x935090
};

extern BSScaleformManager* g_scaleformManager369b060;
extern ControlMap*         g_controlMap31a5690;
extern UIBlurManager*      g_global3230018;
extern const char          g_movieName1974138[];  // constant text in the image, not copied here
extern const char          kModeName196f478[];    // constant text in the image, not copied here

namespace CraftingSubMenus
{
    // The work bench page the menu shows; only its reference count matters here.
    class CraftingSubMenu : public GRefCountBase
    {
    };
}

class CraftingMenu : public IMenu
{
public:
    CraftingMenu();  // compared: 0x916040
    ~CraftingMenu() override;

    GPtr<CraftingSubMenus::CraftingSubMenu> subMenu;  // 30
};
static_assert(offsetof(CraftingMenu, subMenu) == 0x30, "CraftingMenu::subMenu offset");
static_assert(sizeof(CraftingMenu) == 0x38, "CraftingMenu size");
