// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through the included headers also Fallout 4 symbol names and the public Fallout 3 sibling decompilation; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kUiContext: GUESS(low); the allocation context value the other interface units use
// 0x935aa0 ShowAutoSaveNotice935aa0
// CI hash: 0x935aa0 ?ShowAutoSaveNotice935aa0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_935aa0.h"

#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kUiContext = 0x46;

// Tells the player that the game is being saved. While the loading menu is open and has not been told to close, the notice is
// only marked as waiting.
void ShowAutoSaveNotice935aa0()
{
    AutoMemContext context(kUiContext);
    if (g_menuManager219e5c0 && g_uiMessageQueue21a05c0 && g_interfaceStrings21a05c8 && g_showHudMessages20bc2c8) {
        if (g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->loadingMenu) &&
            !g_uiMessageQueue21a05c0->HasMessage116e0d0(g_interfaceStrings21a05c8->loadingMenu, UI_MESSAGE_TYPE::kHide)) {
            g_isAutoSaveNoticeWaiting32566a2 = true;
        } else {
            ShowNotification991a30(g_autoSavingText20ac500, nullptr, true);
        }
    }
}
