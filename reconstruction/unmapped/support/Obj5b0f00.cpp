// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x5b0cc0 (reconstruction/unmapped/support/ModManagerMenu_5b0cc0.cpp).
// Adapted bodies: Obj5b0f00::Function5b0f00 and Obj5b0f00::Function5b57a0, adapted from this project's reconstruction of 0x5b0cc0 (reconstruction/unmapped/support/ModManagerMenu_5b0cc0.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5b0f00 Obj5b0f00::Function5b0f00
// CI hash: 0x5b0f00 ?Function5b0f00@Obj5b0f00@@SAXXZ
// 0x5b57a0 Obj5b0f00::Function5b57a0
// CI hash: 0x5b57a0 ?Function5b57a0@Obj5b0f00@@SAXXZ
// kModeMask, kReadyMode, kDownloadRequest, kRefreshBlocked, kUpdateRequest, kLoadRequest, kTextRequest: GUESS(low)
#include "Obj5b0f00.h"

// The bits of the menu's mode that are looked at, and the value that means ready.
constexpr unsigned kModeMask = 0x8F;
constexpr unsigned kReadyMode = 8;
// The requests in the menu's queue; a blocked refresh holds the download request back.
constexpr unsigned kDownloadRequest = 1;
constexpr unsigned kRefreshBlocked = 16;
constexpr unsigned kUpdateRequest = 4;
constexpr unsigned kLoadRequest = 2;
constexpr unsigned kTextRequest = 8;

// guess: delivers the pending menu requests: download callback, update, load and pending text.
void Obj5b0f00::Function5b57a0()
{
    if (ModManagerMenuQueue.ModManagerMenuHas(kDownloadRequest) && !ModManagerMenuQueue.ModManagerMenuHas(kRefreshBlocked) &&
        ModManagerMenuData && (!ModManagerMenuRequireReady || ModManagerMenuReady)) {
        ModManagerMenuQueue.ModManagerMenuSchedule(&ModManagerMenuDownloadDone);
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(kUpdateRequest) && ModManagerMenuReady && !ModManagerMenuBusy) {
        ModManagerMenuUpdate();
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(kLoadRequest) && ModManagerMenuData && ModManagerMenuReady) {
        ModManagerMenuLoad();
    }
    if (ModManagerMenuQueue.ModManagerMenuHas(kTextRequest)) {
        const char* text = g_ModManagerMenuEmpty;
        if (ModManagerMenuText) {
            text = ModManagerMenuText;
        }
        ModManagerMenuValue value(text);
        ModManagerMenuInvoke(ModManagerMenuMovie, ModManagerMenuRoot, nullptr, g_ModManagerMenuMethod,
            &value, 1, (ModManagerMenuMode & kModeMask) == kReadyMode);
        ModManagerMenuQueue.ModManagerMenuClear(kTextRequest);
    }
}

// guess: refreshes the menu and delivers its pending requests while the menu is in its ready mode.
void Obj5b0f00::Function5b0f00()
{
    if ((ModManagerMenuMode & kModeMask) != kReadyMode) {
        return;
    }

    ModManagerMenuRefresh();
    Function5b57a0();
}
