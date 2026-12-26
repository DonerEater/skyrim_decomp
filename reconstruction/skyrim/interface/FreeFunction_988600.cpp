// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the test follows Function988e30 of unmapped/support/FreeFunction_988e30.cpp, the camera and the state stand-ins follow skyrim_shared/saveload/BGSSaveLoadManager_6231f0.h; names as labelled in the header
// Adapted bodies: CanOpenTweenMenu, after Function988e30 in unmapped/support/FreeFunction_988e30.cpp (CC0-1.0); PlayerCamera::QCameraEquals, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCamera.cpp (MIT), without its null test
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x988600 Function988600
// CI hash: 0x988600 ?Function988600@@YAXXZ
#include "FreeFunction_988600.h"

// Opens the tween menu and closes the favorites menu, if nothing stands in the way of it. Before that, when the setting
// allows it, an autosave is due and Function75d3c0 of the player holds, it sets a flag and shows the text of a setting as
// a notification; otherwise it clears the flag. Presumably the flag asks for an autosave.
void Function988600()
{
    if (!CanOpenTweenMenu()) {
        return;
    }

    if (g_prefSetting20bc7d0.data.b && g_saveLoadManager3223e60->IsAutosaveDue() && g_player3230778->Function75d3c0()) {
        g_flag3258ab0 = true;
        ShowNotification991a30(g_setting20ac4f8.data.s, nullptr, true);
    } else {
        g_flag3258ab0 = false;
    }
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->tweenMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->favoritesMenu, UI_MESSAGE_TYPE::kHide, nullptr);
}
