// Near miss: 80.67% | register-schedule
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; this project's shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x961190 FavoritesHandler::ProcessButton
// Adapted bodies: none
#include "include/961190/FavoritesHandler_961190.h"

#include "../../reconstruction/bscore/AutoMemContext.h"

// Handles a newly pressed favorites or hotkey button: cycles the locked dragon-ride target, opens the
// favorites menu or uses the hotkey slot; returns whether the menu or a hotkey took the press.
bool FavoritesHandler::ProcessButton(ButtonEvent* event)
{
    AutoMemContext     context(0x46);
    const std::uint8_t hotkey = FavoritesMenu::GetHotkeyIndex(event->UserEventName());
    if (!g_menuManager219e5c0->IsPaused() && PlayerCharacter::singleton->playerFlags.dragonRideTargetLocked &&
        hotkey <= 1 && event->IsPressed()) {
        PlayerCharacter::singleton->SetTargetCycleDirection(hotkey == 1);
    } else {
        const bool                     dying = PlayerCharacter::singleton->IsDying();
        BSPointerHandle<TESObjectREFR> furnitureHandle;
        RefrPointer17ed00 furniture(*PlayerCharacter::singleton->currentProcess->GetFurnitureHandle(furnitureHandle));
        const bool atWorkbench = furniture && furniture->baseObject &&
                                 static_cast<TESFurniture*>(furniture->baseObject)->workBenchData.benchType != 0;
        const bool beastForm = g_menuControls31dfd78->beastForm;
        const bool vampireLord =
            beastForm ? PlayerCharacter::singleton->GetRace() == BGSDefaultObjectManager::GetDefaultObject(kVampireLordRaceObject) : false;

        if (!g_menuManager219e5c0->IsPaused() && !dying && !atWorkbench && (!beastForm || vampireLord) && event->IsPressed() &&
            !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->faderMenu)) {
            if (event->UserEventName() == g_userEvents32048d0->favorites) {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->favoritesMenu, UI_MESSAGE_TYPE::kShow, nullptr);
            } else if (!beastForm) {
                FavoritesMenu::UseHotkey(hotkey, false);
            }
            return true;
        }
    }
    return false;
}
